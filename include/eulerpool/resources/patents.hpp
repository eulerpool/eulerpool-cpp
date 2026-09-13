#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Patents {
public:
    explicit Patents(HttpClient& client) : client_(client) {}

    /// Company Patents API
    std::string list(const std::string& ticker) {
        return client_.get(std::string("/patents/list/") + url_encode(ticker));
    }

    /// Patent Statistics API
    std::string stats(const std::string& ticker) {
        return client_.get(std::string("/patents/stats/") + url_encode(ticker));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
