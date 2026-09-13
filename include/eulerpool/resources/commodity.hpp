#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Commodity {
public:
    explicit Commodity(HttpClient& client) : client_(client) {}

    /// Crack Spreads API
    std::string crackSpreads() {
        return client_.get(std::string("/commodity/crack-spreads"));
    }

    /// Futures Term Structure API
    std::string futuresCurve(const std::string& product) {
        return client_.get(std::string("/commodity/futures-curve/") + url_encode(product));
    }

    /// Futures Curve History API
    std::string futuresCurveHistory(const std::string& product) {
        return client_.get(std::string("/commodity/futures-curve/") + url_encode(product) + std::string("/history"));
    }

    /// Futures Settlements API
    std::string futuresSettlements() {
        return client_.get(std::string("/commodity/futures-settlements"));
    }

    /// Commodities List API
    std::string list() {
        return client_.get(std::string("/commodity/list"));
    }

    /// Commodity Prices API
    std::string prices(const std::string& symbol = {}) {
        if (!symbol.empty()) {
            return client_.get(std::string("/commodity/prices/") + url_encode(symbol));
        }
        return client_.get(std::string("/commodity/prices"));
    }

    /// Commodity Profile API
    std::string profile(const std::string& ticker) {
        return client_.get(std::string("/commodity/profile/") + url_encode(ticker));
    }

    /// Commodity Quotes API
    std::string quotes(const std::string& ticker) {
        return client_.get(std::string("/commodity/quotes/") + url_encode(ticker));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
