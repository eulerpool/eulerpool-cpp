#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Fundamentals {
public:
    explicit Fundamentals(HttpClient& client) : client_(client) {}

    /// Annual Report JSON (10-K)
    std::string annualReport(const std::string& identifier) {
        return client_.get(std::string("/fundamentals/annual-report/") + url_encode(identifier));
    }

    /// SEC Company Info
    std::string company(const std::string& identifier) {
        return client_.get(std::string("/fundamentals/company/") + url_encode(identifier));
    }

    /// XBRL Tag Search
    std::string factsSearch() {
        return client_.get(std::string("/fundamentals/facts/search"));
    }

    /// XBRL Financial Facts
    std::string financials(const std::string& identifier) {
        return client_.get(std::string("/fundamentals/financials/") + url_encode(identifier));
    }

    /// Balance Sheet
    std::string financialsBalanceSheet(const std::string& identifier) {
        return client_.get(std::string("/fundamentals/financials/") + url_encode(identifier) + std::string("/balance-sheet"));
    }

    /// Cash Flow Statement
    std::string financialsCashFlow(const std::string& identifier) {
        return client_.get(std::string("/fundamentals/financials/") + url_encode(identifier) + std::string("/cash-flow"));
    }

    /// Income Statement
    std::string financialsIncomeStatement(const std::string& identifier) {
        return client_.get(std::string("/fundamentals/financials/") + url_encode(identifier) + std::string("/income-statement"));
    }

    /// Financial Ratios
    std::string financialsRatios(const std::string& identifier) {
        return client_.get(std::string("/fundamentals/financials/") + url_encode(identifier) + std::string("/ratios"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
