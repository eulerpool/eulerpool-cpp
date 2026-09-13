#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class PortfolioRisk {
public:
    explicit PortfolioRisk(HttpClient& client) : client_(client) {}

    /// Brinson Attribution
    std::string attribution(const std::string& portfolioId) {
        return client_.get(std::string("/portfolio-risk/attribution/") + url_encode(portfolioId));
    }

    /// Correlation Matrix
    std::string correlation(const std::string& portfolioId) {
        return client_.get(std::string("/portfolio-risk/correlation/") + url_encode(portfolioId));
    }

    /// Risk Metrics
    std::string riskMetrics(const std::string& portfolioId) {
        return client_.get(std::string("/portfolio-risk/risk-metrics/") + url_encode(portfolioId));
    }

    /// Stress Test
    std::string stressTest(const std::string& portfolioId, const std::string& body = {}) {
        return client_.post(std::string("/portfolio-risk/stress-test/") + url_encode(portfolioId), body);
    }

    /// Tracking Error
    std::string tracking(const std::string& portfolioId) {
        return client_.get(std::string("/portfolio-risk/tracking/") + url_encode(portfolioId));
    }

    /// Value at Risk
    std::string var(const std::string& portfolioId) {
        return client_.get(std::string("/portfolio-risk/var/") + url_encode(portfolioId));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
