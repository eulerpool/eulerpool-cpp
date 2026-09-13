#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Transcripts {
public:
    explicit Transcripts(HttpClient& client) : client_(client) {}

    /// Full Transcript
    std::string calls(const std::string& identifier, const std::string& callId = {}) {
        if (!callId.empty()) {
            return client_.get(std::string("/transcripts/calls/") + url_encode(identifier) + std::string("/") + url_encode(callId));
        }
        return client_.get(std::string("/transcripts/calls/") + url_encode(identifier));
    }

    /// Transcript NLP Analysis
    std::string callsNlp(const std::string& identifier, const std::string& callId) {
        return client_.get(std::string("/transcripts/calls/") + url_encode(identifier) + std::string("/") + url_encode(callId) + std::string("/nlp"));
    }

    /// Search Transcripts
    std::string search() {
        return client_.get(std::string("/transcripts/search"));
    }

    /// Sentiment Trend
    std::string sentimentTrend(const std::string& identifier) {
        return client_.get(std::string("/transcripts/sentiment-trend/") + url_encode(identifier));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
