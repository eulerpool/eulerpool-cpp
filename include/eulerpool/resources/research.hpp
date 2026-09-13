#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Research {
public:
    explicit Research(HttpClient& client) : client_(client) {}

    /// Company News
    std::string news(const std::string& ticker) {
        return client_.get(std::string("/research/news/") + url_encode(ticker));
    }

    /// Press Releases
    std::string pressReleases(const std::string& ticker) {
        return client_.get(std::string("/research/press-releases/") + url_encode(ticker));
    }

    /// Analyst Recommendations
    std::string recommendations(const std::string& ticker) {
        return client_.get(std::string("/research/recommendations/") + url_encode(ticker));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
