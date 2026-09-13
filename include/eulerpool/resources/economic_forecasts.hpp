#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class EconomicForecasts {
public:
    explicit EconomicForecasts(HttpClient& client) : client_(client) {}

    /// Country Indicator Forecast
    std::string get(const std::string& country, const std::string& indicator = {}) {
        if (!indicator.empty()) {
            return client_.get(std::string("/economic-forecasts/") + url_encode(country) + std::string("/") + url_encode(indicator));
        }
        return client_.get(std::string("/economic-forecasts/") + url_encode(country));
    }

    /// Forecast Indicators
    std::string indicators() {
        return client_.get(std::string("/economic-forecasts/indicators"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
