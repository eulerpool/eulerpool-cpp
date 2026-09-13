#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class IceSwap {
public:
    explicit IceSwap(HttpClient& client) : client_(client) {}

    /// ICE-SWAP data api
    std::string data(const std::string& code) {
        return client_.get(std::string("/ice-swap/") + url_encode(code));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
