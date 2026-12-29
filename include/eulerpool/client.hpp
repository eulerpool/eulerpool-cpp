#pragma once

#include <curl/curl.h>
#include <cstdlib>
#include <stdexcept>
#include <string>
#include <thread>
#include <chrono>
#include <cctype>
#include <iomanip>
#include <sstream>
#include <vector>

namespace eulerpool {

struct EulerpoolOptions {
    std::string base_url = "https://api.eulerpool.com/api/1";
    bool use_auth_header = false;
    int max_retries = 2;
    long timeout_seconds = 30;
};

class EulerpoolError : public std::runtime_error {
public:
    int status = 0;
    std::string code;
    EulerpoolError(const std::string& msg, int status = 0, std::string code = "api_error")
        : std::runtime_error(msg), status(status), code(std::move(code)) {}
};

inline std::string url_encode(const std::string& s) {
    std::ostringstream out;
    for (unsigned char c : s) {
        if (std::isalnum(c) || c == '-' || c == '_' || c == '.' || c == '~') {
            out << c;
        } else {
            out << '%' << std::uppercase << std::hex << std::setw(2) << std::setfill('0') << int(c)
                << std::nouppercase << std::dec;
        }
    }
    return out.str();
}

inline size_t curl_write(char* ptr, size_t size, size_t nmemb, void* userdata) {
    auto* s = static_cast<std::string*>(userdata);
    s->append(ptr, size * nmemb);
    return size * nmemb;
}

class HttpClient {
public:
    HttpClient(std::string api_key, EulerpoolOptions opts = {})
        : api_key_(std::move(api_key)), opts_(std::move(opts)) {
        if (opts_.base_url.empty()) opts_.base_url = "https://api.eulerpool.com/api/1";
        if (opts_.base_url.back() == '/') opts_.base_url.pop_back();
        static bool inited = [] { curl_global_init(CURL_GLOBAL_DEFAULT); return true; }();
        (void)inited;
        if (api_key_.empty()) {
            const char* env = std::getenv("EULERPOOL_API_KEY");
            if (env) api_key_ = env;
        }
        if (api_key_.empty()) {
            throw EulerpoolError(
                "Pass an API key or set EULERPOOL_API_KEY. Get a free key at https://eulerpool.com/developers/register",
                401, "authentication_error");
        }
    }

    std::string get(const std::string& path) { return request("GET", path, {}); }
    std::string post(const std::string& path, const std::string& body) { return request("POST", path, body); }
    std::string del(const std::string& path) { return request("DELETE", path, {}); }

private:
    std::string api_key_;
    EulerpoolOptions opts_;

    std::string request(const char* method, const std::string& path, const std::string& body) {
        std::string url = opts_.base_url + path;
        if (!opts_.use_auth_header) {
            url += (url.find('?') == std::string::npos ? "?" : "&");
            url += "token=" + url_encode(api_key_);
        }
        EulerpoolError last{"Request failed after retries.", 0, "request_failed"};
        for (int attempt = 0; attempt <= opts_.max_retries; ++attempt) {
            if (attempt > 0) {
                std::this_thread::sleep_for(std::chrono::seconds(1 << std::min(attempt - 1, 3)));
            }
            CURL* curl = curl_easy_init();
            if (!curl) throw EulerpoolError("curl_easy_init failed", 0, "request_failed");
            std::string response;
            struct curl_slist* headers = nullptr;
            std::string auth = "Authorization: Bearer " + api_key_;
            headers = curl_slist_append(headers, "Accept: application/json");
            headers = curl_slist_append(headers, auth.c_str());
            headers = curl_slist_append(headers, "User-Agent: eulerpool-cpp/1.1.0");
            curl_easy_setopt(curl, CURLOPT_URL, url.c_str());
            curl_easy_setopt(curl, CURLOPT_HTTPHEADER, headers);
            curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, curl_write);
            curl_easy_setopt(curl, CURLOPT_WRITEDATA, &response);
            curl_easy_setopt(curl, CURLOPT_TIMEOUT, opts_.timeout_seconds);
            curl_easy_setopt(curl, CURLOPT_FOLLOWLOCATION, 1L);
            curl_easy_setopt(curl, CURLOPT_CUSTOMREQUEST, method);
            if (!body.empty()) {
                headers = curl_slist_append(headers, "Content-Type: application/json");
                curl_easy_setopt(curl, CURLOPT_HTTPHEADER, headers);
                curl_easy_setopt(curl, CURLOPT_POSTFIELDS, body.c_str());
            }
            CURLcode rc = curl_easy_perform(curl);
            long status = 0;
            curl_easy_getinfo(curl, CURLINFO_RESPONSE_CODE, &status);
            curl_slist_free_all(headers);
            curl_easy_cleanup(curl);
            if (rc != CURLE_OK) {
                last = EulerpoolError(curl_easy_strerror(rc), 0, "request_failed");
                continue;
            }
            if (status >= 200 && status < 300) return response;
            EulerpoolError err = map_status((int)status, response);
            if (status != 429 && status < 500) throw err;
            last = err;
        }
        throw last;
    }

    static EulerpoolError map_status(int status, const std::string& body) {
        if (status == 400) return EulerpoolError(body, 400, "bad_request");
        if (status == 401) return EulerpoolError(body, 401, "authentication_error");
        if (status == 404) return EulerpoolError(body, 404, "not_found");
        if (status == 429) return EulerpoolError(body, 429, "rate_limit_exceeded");
        if (status >= 500) return EulerpoolError(body, status, "server_error");
        return EulerpoolError(body, status, "api_error");
    }
};

} // namespace eulerpool
