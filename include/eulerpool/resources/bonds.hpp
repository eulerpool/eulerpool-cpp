#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Bonds {
public:
    explicit Bonds(HttpClient& client) : client_(client) {}

    /// Bond List / Search API
    std::string list() {
        return client_.get(std::string("/bonds/list"));
    }

    std::string prices(const std::string& identifier) {
        return client_.get(std::string("/bonds/prices/") + url_encode(identifier));
    }

    std::string profile(const std::string& identifier) {
        return client_.get(std::string("/bonds/profile/") + url_encode(identifier));
    }

    std::string ticks(const std::string& identifier) {
        return client_.get(std::string("/bonds/ticks/") + url_encode(identifier));
    }

    /// Government Bond Yield Curve API
    std::string yieldCurve() {
        return client_.get(std::string("/bonds/yield-curve"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
