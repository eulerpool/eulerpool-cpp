#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class PeerComparison {
public:
    explicit PeerComparison(HttpClient& client) : client_(client) {}

    /// Compare Companies
    std::string compare(const std::string& body = {}) {
        return client_.post(std::string("/peer-comparison/compare"), body);
    }

    /// Financial Benchmarking
    std::string financialBenchmarking(const std::string& identifier) {
        return client_.get(std::string("/peer-comparison/financial-benchmarking/") + url_encode(identifier));
    }

    /// Available Metrics
    std::string metrics() {
        return client_.get(std::string("/peer-comparison/metrics"));
    }

    /// Auto-Detect Peers
    std::string peers(const std::string& identifier) {
        return client_.get(std::string("/peer-comparison/peers/") + url_encode(identifier));
    }

    /// Relative Valuation
    std::string relativeValuation(const std::string& identifier) {
        return client_.get(std::string("/peer-comparison/relative-valuation/") + url_encode(identifier));
    }

    /// Scatter Plot Data
    std::string scatter() {
        return client_.get(std::string("/peer-comparison/scatter"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
