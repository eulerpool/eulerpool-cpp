#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Aaq {
public:
    explicit Aaq(HttpClient& client) : client_(client) {}

    /// AAQS Score
    std::string byIsin(const std::string& identifier) {
        return client_.get(std::string("/aaqs/by-isin/") + url_encode(identifier));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
