#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class News {
public:
    explicit News(HttpClient& client) : client_(client) {}

    /// News Feed RSS XML
    std::string feed() {
        return client_.get(std::string("/news/feed.xml"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
