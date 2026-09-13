#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Portfolio {
public:
    explicit Portfolio(HttpClient& client) : client_(client) {}

    /// Delete portfolio
    std::string deletePortfolios(const std::string& id) {
        return client_.del(std::string("/portfolio/portfolios/") + url_encode(id));
    }

    /// List portfolios
    std::string portfolios() {
        return client_.get(std::string("/portfolio/portfolios"));
    }

    /// Portfolio alerts
    std::string portfoliosAlerts(const std::string& id) {
        return client_.get(std::string("/portfolio/portfolios/") + url_encode(id) + std::string("/alerts"));
    }

    /// Create alert
    std::string portfoliosAlertsId(const std::string& id, const std::string& body = {}) {
        return client_.post(std::string("/portfolio/portfolios/") + url_encode(id) + std::string("/alerts"), body);
    }

    /// Create portfolio
    std::string portfoliosAlt(const std::string& body = {}) {
        return client_.post(std::string("/portfolio/portfolios"), body);
    }

    /// Portfolio analytics
    std::string portfoliosAnalytics(const std::string& id) {
        return client_.get(std::string("/portfolio/portfolios/") + url_encode(id) + std::string("/analytics"));
    }

    /// Portfolio positions
    std::string portfoliosPositions(const std::string& id) {
        return client_.get(std::string("/portfolio/portfolios/") + url_encode(id) + std::string("/positions"));
    }

    /// Add transaction
    std::string portfoliosTransactions(const std::string& id, const std::string& body = {}) {
        return client_.post(std::string("/portfolio/portfolios/") + url_encode(id) + std::string("/transactions"), body);
    }

    /// Portfolio daily valuations
    std::string portfoliosValuations(const std::string& id) {
        return client_.get(std::string("/portfolio/portfolios/") + url_encode(id) + std::string("/valuations"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
