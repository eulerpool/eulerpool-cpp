#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Certificates {
public:
    explicit Certificates(HttpClient& client) : client_(client) {}

    /// Certificate List API
    std::string list() {
        return client_.get(std::string("/certificates/list"));
    }

    /// Certificate Profile API
    std::string profile(const std::string& identifier) {
        return client_.get(std::string("/certificates/profile/") + url_encode(identifier));
    }

    /// Certificate Quotes API
    std::string quotes(const std::string& identifier) {
        return client_.get(std::string("/certificates/quotes/") + url_encode(identifier));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
