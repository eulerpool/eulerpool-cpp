#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Backtest {
public:
    explicit Backtest(HttpClient& client) : client_(client) {}

    /// Optimize Strategy
    std::string optimize(const std::string& body = {}) {
        return client_.post(std::string("/backtest/optimize"), body);
    }

    /// Run Backtest
    std::string run(const std::string& body = {}) {
        return client_.post(std::string("/backtest/run"), body);
    }

    /// Strategy Templates
    std::string templates() {
        return client_.get(std::string("/backtest/templates"));
    }

    /// Walk-Forward Analysis
    std::string walkForward(const std::string& body = {}) {
        return client_.post(std::string("/backtest/walk-forward"), body);
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
