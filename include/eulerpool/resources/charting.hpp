#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Charting {
public:
    explicit Charting(HttpClient& client) : client_(client) {}

    /// Multi-Symbol Compare
    std::string compare() {
        return client_.get(std::string("/charting/compare"));
    }

    /// Technical Indicators
    std::string indicators(const std::string& identifier) {
        return client_.get(std::string("/charting/indicators/") + url_encode(identifier));
    }

    /// OHLCV Candles
    std::string ohlcv(const std::string& identifier) {
        return client_.get(std::string("/charting/ohlcv/") + url_encode(identifier));
    }

    /// Chart Overlays
    std::string overlay(const std::string& identifier) {
        return client_.get(std::string("/charting/overlay/") + url_encode(identifier));
    }

    /// Candlestick Patterns
    std::string patterns(const std::string& identifier) {
        return client_.get(std::string("/charting/patterns/") + url_encode(identifier));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
