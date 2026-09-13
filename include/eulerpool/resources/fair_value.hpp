#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class FairValue {
public:
    explicit FairValue(HttpClient& client) : client_(client) {}

    /// Fair Value
    std::string byIsin(const std::string& identifier) {
        return client_.get(std::string("/fair-value/by-isin/") + url_encode(identifier));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
