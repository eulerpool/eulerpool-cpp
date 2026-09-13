#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Crypto {
public:
    explicit Crypto(HttpClient& client) : client_(client) {}

    /// Crypto List (Paginated) API
    std::string list(const std::string& start, const std::string& end) {
        return client_.get(std::string("/crypto/list/") + url_encode(start) + std::string("/") + url_encode(end));
    }

    /// Crypto Profile API
    std::string profile(const std::string& symbol) {
        return client_.get(std::string("/crypto/profile/") + url_encode(symbol));
    }

    /// Crypto Quotes API
    std::string quotes(const std::string& identifier) {
        return client_.get(std::string("/crypto/quotes/") + url_encode(identifier));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
