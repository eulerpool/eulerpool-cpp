#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Trends {
public:
    explicit Trends(HttpClient& client) : client_(client) {}

    /// Ticker and Trends API
    std::string tickerTrends(const std::string& symbol) {
        return client_.get(std::string("/trends/ticker-trends/") + url_encode(symbol));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
