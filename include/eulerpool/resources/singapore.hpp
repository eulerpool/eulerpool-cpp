#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Singapore {
public:
    explicit Singapore(HttpClient& client) : client_(client) {}

    /// ACRA Financials by UEN
    std::string acra(const std::string& uen = {}) {
        if (!uen.empty()) {
            return client_.get(std::string("/singapore/acra/") + url_encode(uen));
        }
        return client_.get(std::string("/singapore/acra"));
    }

    /// SGX Announcements API
    std::string announcements() {
        return client_.get(std::string("/singapore/announcements"));
    }

    /// SGX Corporate Actions API
    std::string corporateActions() {
        return client_.get(std::string("/singapore/corporate-actions"));
    }

    /// Singapore Economic Statistics API
    std::string economicStats() {
        return client_.get(std::string("/singapore/economic-stats"));
    }

    /// Singapore Economic Stats Series List
    std::string economicStatsSeries() {
        return client_.get(std::string("/singapore/economic-stats/series"));
    }

    /// SGX Insider Trades API
    std::string insiderTrades() {
        return client_.get(std::string("/singapore/insider-trades"));
    }

    /// MAS Exchange Rates API
    std::string masExchangeRates() {
        return client_.get(std::string("/singapore/mas/exchange-rates"));
    }

    /// MAS Interest Rates API
    std::string masInterestRates() {
        return client_.get(std::string("/singapore/mas/interest-rates"));
    }

    /// MAS Money Supply API
    std::string masMoneySupply() {
        return client_.get(std::string("/singapore/mas/money-supply"));
    }

    /// S-REIT Metrics API
    std::string reits() {
        return client_.get(std::string("/singapore/reits"));
    }

    /// S-REIT List API
    std::string reitsList() {
        return client_.get(std::string("/singapore/reits/list"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
