#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Institutional {
public:
    explicit Institutional(HttpClient& client) : client_(client) {}

    /// SEC 13F Holdings by Filer
    std::string form13F(const std::string& cik) {
        return client_.get(std::string("/institutional/13f/") + url_encode(cik));
    }

    /// Top 13F Filers
    std::string form13FFilers() {
        return client_.get(std::string("/institutional/13f-filers"));
    }

    /// SEC 13F Institutional Holders of a Stock
    std::string form13FHolders(const std::string& ticker) {
        return client_.get(std::string("/institutional/13f-holders/") + url_encode(ticker));
    }

    /// Fund Institutional Holders of a Stock
    std::string fundHolders(const std::string& ticker) {
        return client_.get(std::string("/institutional/fund-holders/") + url_encode(ticker));
    }

    /// Fund Institutional Holdings by Filer
    std::string fundHoldings(const std::string& cik) {
        return client_.get(std::string("/institutional/fund-holdings/") + url_encode(cik));
    }

    /// Institutional 13-F Portfolio API
    std::string portfolio(const std::string& cik) {
        return client_.get(std::string("/institutional/portfolio/") + url_encode(cik));
    }

    /// Institutional Investor Profile API
    std::string profile(const std::string& cik) {
        return client_.get(std::string("/institutional/profile/") + url_encode(cik));
    }

    /// Top Institutional Holders
    std::string topHolders() {
        return client_.get(std::string("/institutional/top-holders"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
