#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Index {
public:
    explicit Index(HttpClient& client) : client_(client) {}

    /// Custom Basket Builder
    std::string basket(const std::string& body = {}) {
        return client_.post(std::string("/index/basket"), body);
    }

    /// Index Constituents
    std::string constituents(const std::string& id) {
        return client_.get(std::string("/index/constituents/") + url_encode(id));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
