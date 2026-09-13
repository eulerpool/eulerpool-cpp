#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class FixedIncome {
public:
    explicit FixedIncome(HttpClient& client) : client_(client) {}

    /// Bond Analytics
    std::string analytics(const std::string& body = {}) {
        return client_.post(std::string("/fixed-income/analytics"), body);
    }

    /// Forward Curve
    std::string curveForward() {
        return client_.get(std::string("/fixed-income/curve/forward"));
    }

    /// Spot Curve
    std::string curveSpot() {
        return client_.get(std::string("/fixed-income/curve/spot"));
    }

    /// Implied Default Probabilities
    std::string defaultProbabilities() {
        return client_.get(std::string("/fixed-income/default-probabilities"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
