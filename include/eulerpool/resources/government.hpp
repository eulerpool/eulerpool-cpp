#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Government {
public:
    explicit Government(HttpClient& client) : client_(client) {}

    /// Government Contracts API
    std::string contracts(const std::string& ticker) {
        return client_.get(std::string("/government/contracts/") + url_encode(ticker));
    }

    /// Government Contract Statistics API
    std::string stats(const std::string& ticker) {
        return client_.get(std::string("/government/stats/") + url_encode(ticker));
    }

    /// Treasury Auction Results API
    std::string treasuryAuctions() {
        return client_.get(std::string("/government/treasury/auctions"));
    }

    /// US National Debt API
    std::string treasuryDebt() {
        return client_.get(std::string("/government/treasury/debt"));
    }

    /// Daily Treasury Yield Curve API
    std::string treasuryYields() {
        return client_.get(std::string("/government/treasury/yields"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
