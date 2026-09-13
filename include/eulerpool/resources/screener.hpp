#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Screener {
public:
    explicit Screener(HttpClient& client) : client_(client) {}

    /// Screener Metadata
    std::string metadata() {
        return client_.get(std::string("/screener/metadata"));
    }

    /// Stock Screener
    std::string screen(const std::string& body = {}) {
        return client_.post(std::string("/screener/screen"), body);
    }

    /// Symbol Search
    std::string search(const std::string& query) {
        return client_.get(std::string("/screener/search/") + url_encode(query));
    }

    /// Screener Universe
    std::string universe() {
        return client_.get(std::string("/screener/universe"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
