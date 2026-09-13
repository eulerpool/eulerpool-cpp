#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class RiskModels {
public:
    explicit RiskModels(HttpClient& client) : client_(client) {}

    /// Factor Covariance Matrix
    std::string covariance() {
        return client_.get(std::string("/risk-models/covariance"));
    }

    /// Factor Exposure
    std::string exposure(const std::string& identifier) {
        return client_.get(std::string("/risk-models/exposure/") + url_encode(identifier));
    }

    /// Factor Returns
    std::string factorReturns() {
        return client_.get(std::string("/risk-models/factor-returns"));
    }

    /// Available Risk Factors
    std::string factors() {
        return client_.get(std::string("/risk-models/factors"));
    }

    /// Portfolio Risk Decomposition
    std::string portfolioRisk(const std::string& body = {}) {
        return client_.post(std::string("/risk-models/portfolio-risk"), body);
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
