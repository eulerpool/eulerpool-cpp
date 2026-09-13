#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class MutualFund {
public:
    explicit MutualFund(HttpClient& client) : client_(client) {}

    /// Mutual Fund Countries
    std::string countries(const std::string& symbol) {
        return client_.get(std::string("/mutual-fund/countries/") + url_encode(symbol));
    }

    /// Fund Disclosure (Quarterly)
    std::string disclosure(const std::string& symbol) {
        return client_.get(std::string("/mutual-fund/disclosure/") + url_encode(symbol));
    }

    /// Mutual Fund Holdings
    std::string holdings(const std::string& symbol) {
        return client_.get(std::string("/mutual-fund/holdings/") + url_encode(symbol));
    }

    /// Mutual Fund Profile
    std::string profile(const std::string& identifier) {
        return client_.get(std::string("/mutual-fund/profile/") + url_encode(identifier));
    }

    /// Mutual Fund Sectors
    std::string sectors(const std::string& symbol) {
        return client_.get(std::string("/mutual-fund/sectors/") + url_encode(symbol));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
