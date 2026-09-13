#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Partner {
public:
    explicit Partner(HttpClient& client) : client_(client) {}

    /// AlleAktien Fundamentals
    std::string alleaktienFundamentals() {
        return client_.get(std::string("/partner/alleaktien/fundamentals"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
