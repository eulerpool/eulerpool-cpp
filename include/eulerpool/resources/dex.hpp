#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Dex {
public:
    explicit Dex(HttpClient& client) : client_(client) {}

    /// Onchain Token Categories
    std::string categories() {
        return client_.get(std::string("/dex/categories"));
    }

    /// DEXes on a Network
    std::string dexes(const std::string& network) {
        return client_.get(std::string("/dex/dexes/") + url_encode(network));
    }

    /// Onchain DEX Networks
    std::string networks() {
        return client_.get(std::string("/dex/networks"));
    }

    /// Newly Created DEX Pools
    std::string newPools() {
        return client_.get(std::string("/dex/new-pools"));
    }

    /// DEX Pool OHLCV
    std::string poolOhlcv(const std::string& network, const std::string& address) {
        return client_.get(std::string("/dex/pool-ohlcv/") + url_encode(network) + std::string("/") + url_encode(address));
    }

    /// Top DEX Pools by Network
    std::string pools(const std::string& network) {
        return client_.get(std::string("/dex/pools/") + url_encode(network));
    }

    /// Trending DEX Pools
    std::string trendingPools() {
        return client_.get(std::string("/dex/trending-pools"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
