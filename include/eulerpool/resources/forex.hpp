#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Forex {
public:
    explicit Forex(HttpClient& client) : client_(client) {}

    /// Forex List API
    std::string list() {
        return client_.get(std::string("/forex/list"));
    }

    /// Forex Rates API
    std::string rates(const std::string& basecurrency) {
        return client_.get(std::string("/forex/rates/") + url_encode(basecurrency));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
