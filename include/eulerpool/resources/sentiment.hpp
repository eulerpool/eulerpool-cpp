#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Sentiment {
public:
    explicit Sentiment(HttpClient& client) : client_(client) {}

    /// Fund Ownership API
    std::string fundOwnership(const std::string& identifier) {
        return client_.get(std::string("/sentiment/fund-ownership/") + url_encode(identifier));
    }

    /// Insider Sentiment API
    std::string insiderSentiment(const std::string& identifier) {
        return client_.get(std::string("/sentiment/insider-sentiment/") + url_encode(identifier));
    }

    /// Institutional Ownership API
    std::string institutionalOwnership(const std::string& identifier) {
        return client_.get(std::string("/sentiment/institutional-ownership/") + url_encode(identifier));
    }

    /// News Sentiment API
    std::string newsSentiment(const std::string& identifier) {
        return client_.get(std::string("/sentiment/news-sentiment/") + url_encode(identifier));
    }

    /// Price Metrics API
    std::string priceMetrics(const std::string& identifier) {
        return client_.get(std::string("/sentiment/price-metrics/") + url_encode(identifier));
    }

    /// Sector Metrics API
    std::string sectorMetrics() {
        return client_.get(std::string("/sentiment/sector-metrics"));
    }

    /// Reddit Social Sentiment API
    std::string social(const std::string& ticker) {
        return client_.get(std::string("/sentiment/social/") + url_encode(ticker));
    }

    /// Social Sentiment API
    std::string socialSentiment(const std::string& identifier) {
        return client_.get(std::string("/sentiment/social-sentiment/") + url_encode(identifier));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
