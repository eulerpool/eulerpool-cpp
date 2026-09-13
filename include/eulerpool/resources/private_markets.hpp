#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class PrivateMarkets {
public:
    explicit PrivateMarkets(HttpClient& client) : client_(client) {}

    /// Private Companies
    std::string companies() {
        return client_.get(std::string("/private-markets/companies"));
    }

    /// Funding Rounds
    std::string funding(const std::string& company) {
        return client_.get(std::string("/private-markets/funding/") + url_encode(company));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
