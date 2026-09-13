#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Data {
public:
    explicit Data(HttpClient& client) : client_(client) {}

    /// Data catalog
    std::string catalog() {
        return client_.get(std::string("/data/catalog"));
    }

    /// Data health
    std::string health() {
        return client_.get(std::string("/data/health"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
