#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Etf {
public:
    explicit Etf(HttpClient& client) : client_(client) {}

    /// ETF Countries API
    std::string countries(const std::string& identifier) {
        return client_.get(std::string("/etf/countries/") + url_encode(identifier));
    }

    /// ETF Description API
    std::string description(const std::string& identifier) {
        return client_.get(std::string("/etf/description/") + url_encode(identifier));
    }

    /// ETF Flows API
    std::string flows(const std::string& ticker) {
        return client_.get(std::string("/etf/flows/") + url_encode(ticker));
    }

    /// ETF Holdings API
    std::string holdings(const std::string& identifier) {
        return client_.get(std::string("/etf/holdings/") + url_encode(identifier));
    }

    /// ETF List API
    std::string list(const std::string& start, const std::string& end) {
        return client_.get(std::string("/etf/list/") + url_encode(start) + std::string("/") + url_encode(end));
    }

    /// ETF Profile API
    std::string profile(const std::string& identifier) {
        return client_.get(std::string("/etf/profile/") + url_encode(identifier));
    }

    /// ETF Quotes API
    std::string quotes(const std::string& identifier) {
        return client_.get(std::string("/etf/quotes/") + url_encode(identifier));
    }

    /// ETF Sectors API
    std::string sectors(const std::string& identifier) {
        return client_.get(std::string("/etf/sectors/") + url_encode(identifier));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
