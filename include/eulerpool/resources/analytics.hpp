#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Analytics {
public:
    explicit Analytics(HttpClient& client) : client_(client) {}

    /// CFTC TFF Report
    std::string cftcTff(const std::string& marketCode = {}) {
        if (!marketCode.empty()) {
            return client_.get(std::string("/analytics/cftc/tff/") + url_encode(marketCode));
        }
        return client_.get(std::string("/analytics/cftc/tff"));
    }

    /// Corporate Events
    std::string corporateEvents(const std::string& ticker = {}) {
        if (!ticker.empty()) {
            return client_.get(std::string("/analytics/corporate-events/") + url_encode(ticker));
        }
        return client_.get(std::string("/analytics/corporate-events"));
    }

    /// Earnings Calendar
    std::string earningsCalendar() {
        return client_.get(std::string("/analytics/earnings-calendar"));
    }

    /// Fama-French Factors
    std::string famaFrench() {
        return client_.get(std::string("/analytics/fama-french"));
    }

    /// Options Volume
    std::string optionsVolume() {
        return client_.get(std::string("/analytics/options-volume"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
