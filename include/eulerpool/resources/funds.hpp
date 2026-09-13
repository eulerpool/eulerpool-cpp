#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Funds {
public:
    explicit Funds(HttpClient& client) : client_(client) {}

    /// Form D Filings by CIK
    std::string formD(const std::string& cik = {}) {
        if (!cik.empty()) {
            return client_.get(std::string("/funds/form-d/") + url_encode(cik));
        }
        return client_.get(std::string("/funds/form-d"));
    }

    /// N-PORT Holdings by CIK
    std::string nport(const std::string& cik = {}) {
        if (!cik.empty()) {
            return client_.get(std::string("/funds/nport/") + url_encode(cik));
        }
        return client_.get(std::string("/funds/nport"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
