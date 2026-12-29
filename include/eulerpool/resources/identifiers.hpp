#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Identifiers {
public:
    explicit Identifiers(HttpClient& client) : client_(client) {}

    /// Eulerpool ID Changes
    std::string changes() {
        return client_.get(std::string("/identifiers/changes"));
    }

    /// Corporate Event IDs
    std::string events() {
        return client_.get(std::string("/identifiers/events"));
    }

    /// Eulerpool ID Files
    std::string files() {
        return client_.get(std::string("/identifiers/files"));
    }

    /// Eulerpool ID
    std::string get(const std::string& id) {
        return client_.get(std::string("/identifiers/") + url_encode(id));
    }

    /// Eulerpool ID History
    std::string history(const std::string& id) {
        return client_.get(std::string("/identifiers/") + url_encode(id) + std::string("/history"));
    }

    /// Look Up Eulerpool IDs. Up to 100 codes of any kind.
    std::string lookup(const std::vector<std::string>& ids) {
        std::string list;
        for (const auto& id : ids) list += (list.empty() ? "" : ",") + id;
        return client_.get("/identifiers?ids=" + url_encode(list));
    }

    /// Metric IDs
    std::string metrics() {
        return client_.get(std::string("/identifiers/metrics"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
