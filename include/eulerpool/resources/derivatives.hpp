#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Derivatives {
public:
    explicit Derivatives(HttpClient& client) : client_(client) {}

    /// Options Flow
    std::string optionsFlow(const std::string& identifier) {
        return client_.get(std::string("/derivatives/options/flow/") + url_encode(identifier));
    }

    /// Options Greeks
    std::string optionsGreeks(const std::string& identifier) {
        return client_.get(std::string("/derivatives/options/greeks/") + url_encode(identifier));
    }

    /// IV Surface
    std::string optionsIvSurface(const std::string& identifier) {
        return client_.get(std::string("/derivatives/options/iv-surface/") + url_encode(identifier));
    }

    /// Price Option
    std::string optionsPrice(const std::string& body = {}) {
        return client_.post(std::string("/derivatives/options/price"), body);
    }

    /// Strategy Analysis
    std::string optionsStrategy(const std::string& body = {}) {
        return client_.post(std::string("/derivatives/options/strategy"), body);
    }

    /// Unusual Options Activity
    std::string optionsUnusualActivity() {
        return client_.get(std::string("/derivatives/options/unusual-activity"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
