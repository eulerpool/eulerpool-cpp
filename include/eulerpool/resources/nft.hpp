#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Nft {
public:
    explicit Nft(HttpClient& client) : client_(client) {}

    /// NFT Collections List API
    std::string list() {
        return client_.get(std::string("/nft/list"));
    }

    /// NFT Collection Price History
    std::string marketChart(const std::string& id) {
        return client_.get(std::string("/nft/market-chart/") + url_encode(id));
    }

    /// NFT Markets Ranking
    std::string markets() {
        return client_.get(std::string("/nft/markets"));
    }

    /// NFT Collection Profile API
    std::string profile(const std::string& id) {
        return client_.get(std::string("/nft/profile/") + url_encode(id));
    }

    /// NFT Collection Search API
    std::string search(const std::string& query) {
        return client_.get(std::string("/nft/search/") + url_encode(query));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
