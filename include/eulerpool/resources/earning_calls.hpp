#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class EarningCalls {
public:
    explicit EarningCalls(HttpClient& client) : client_(client) {}

    /// List earning call transcripts by ticker
    std::string list(const std::string& ticker) {
        return client_.get(std::string("/earning-calls/list/") + url_encode(ticker));
    }

    /// Get earning call transcript by ID
    std::string transcript(const std::string& id) {
        return client_.get(std::string("/earning-calls/transcript/") + url_encode(id));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
