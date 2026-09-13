#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Ecb {
public:
    explicit Ecb(HttpClient& client) : client_(client) {}

    /// ECB exchange rate history
    std::string exchangeRates(const std::string& currency = {}) {
        if (!currency.empty()) {
            return client_.get(std::string("/ecb/exchange-rates/") + url_encode(currency));
        }
        return client_.get(std::string("/ecb/exchange-rates"));
    }

    /// ECB key interest rates
    std::string keyRates() {
        return client_.get(std::string("/ecb/key-rates"));
    }

    /// ECB euro area yield curves
    std::string yieldCurves() {
        return client_.get(std::string("/ecb/yield-curves"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
