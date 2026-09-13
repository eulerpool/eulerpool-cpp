#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Deals {
public:
    explicit Deals(HttpClient& client) : client_(client) {}

    /// M&A Deals by Ticker
    std::string ma(const std::string& ticker = {}) {
        if (!ticker.empty()) {
            return client_.get(std::string("/deals/ma/") + url_encode(ticker));
        }
        return client_.get(std::string("/deals/ma"));
    }

    /// M&A Monthly Activity
    std::string maStatsMonthly() {
        return client_.get(std::string("/deals/ma/stats/monthly"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
