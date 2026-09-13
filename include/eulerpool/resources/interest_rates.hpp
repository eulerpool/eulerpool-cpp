#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class InterestRates {
public:
    explicit InterestRates(HttpClient& client) : client_(client) {}

    /// FRED interest rate history
    std::string rates(const std::string& seriesId = {}) {
        if (!seriesId.empty()) {
            return client_.get(std::string("/interest-rates/rates/") + url_encode(seriesId));
        }
        return client_.get(std::string("/interest-rates/rates"));
    }

    /// US Treasury spreads (latest)
    std::string spreads() {
        return client_.get(std::string("/interest-rates/spreads"));
    }

    /// US Treasury yield curve (latest)
    std::string yieldCurve() {
        return client_.get(std::string("/interest-rates/yield-curve"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
