#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Datasets {
public:
    explicit Datasets(HttpClient& client) : client_(client) {}

    /// Dataset Catalog
    std::string catalog() {
        return client_.get(std::string("/datasets/catalog"));
    }

    /// Discounted Cash Flow Valuation
    std::string dcf(const std::string& identifier) {
        return client_.get(std::string("/datasets/dcf/") + url_encode(identifier));
    }

    /// End-of-Day Quote
    std::string eod(const std::string& identifier) {
        return client_.get(std::string("/datasets/eod/") + url_encode(identifier));
    }

    /// Biggest Gainers
    std::string gainers() {
        return client_.get(std::string("/datasets/gainers"));
    }

    /// Company Dataset
    std::string get(const std::string& dataset, const std::string& identifier = {}) {
        if (!identifier.empty()) {
            return client_.get(std::string("/datasets/") + url_encode(dataset) + std::string("/") + url_encode(identifier));
        }
        return client_.get(std::string("/datasets/") + url_encode(dataset));
    }

    /// Industry PE Snapshots
    std::string industryPe() {
        return client_.get(std::string("/datasets/industry-pe"));
    }

    /// Key Metrics (TTM)
    std::string keyMetrics(const std::string& identifier) {
        return client_.get(std::string("/datasets/key-metrics/") + url_encode(identifier));
    }

    /// Biggest Losers
    std::string losers() {
        return client_.get(std::string("/datasets/losers"));
    }

    /// Most Active Stocks
    std::string mostActive() {
        return client_.get(std::string("/datasets/most-active"));
    }

    /// Market News Feed
    std::string news() {
        return client_.get(std::string("/datasets/news"));
    }

    /// Company Rating
    std::string rating(const std::string& identifier) {
        return client_.get(std::string("/datasets/rating/") + url_encode(identifier));
    }

    /// Financial Ratios (TTM)
    std::string ratios(const std::string& identifier) {
        return client_.get(std::string("/datasets/ratios/") + url_encode(identifier));
    }

    /// Financial Scores
    std::string scores(const std::string& identifier) {
        return client_.get(std::string("/datasets/scores/") + url_encode(identifier));
    }

    /// Sector PE Snapshots
    std::string sectorPe() {
        return client_.get(std::string("/datasets/sector-pe"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
