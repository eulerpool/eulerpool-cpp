#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class EquityExtended {
public:
    explicit EquityExtended(HttpClient& client) : client_(client) {}

    /// AAQS (Quality Score) API
    std::string aaqs(const std::string& identifier) {
        return client_.get(std::string("/equity-extended/aaqs/") + url_encode(identifier));
    }

    /// Aggregate Technical Signals API
    std::string aggregateSignals(const std::string& identifier) {
        return client_.get(std::string("/equity-extended/aggregate-signals/") + url_encode(identifier));
    }

    /// Basic Financials (Key Ratios) API
    std::string basicFinancials(const std::string& identifier) {
        return client_.get(std::string("/equity-extended/basic-financials/") + url_encode(identifier));
    }

    /// Corporate Events (8-K) API
    std::string corporateEvents(const std::string& ticker) {
        return client_.get(std::string("/equity-extended/corporate-events/") + url_encode(ticker));
    }

    /// Earnings Calendar API
    std::string earningsCalendar(const std::string& identifier) {
        return client_.get(std::string("/equity-extended/earnings-calendar/") + url_encode(identifier));
    }

    /// EBITDA Estimates API
    std::string ebitdaEstimates(const std::string& identifier) {
        return client_.get(std::string("/equity-extended/ebitda-estimates/") + url_encode(identifier));
    }

    /// As-Reported Financials API
    std::string financialsReported(const std::string& identifier) {
        return client_.get(std::string("/equity-extended/financials-reported/") + url_encode(identifier));
    }

    /// Index Historical Constituents API
    std::string indexHistory(const std::string& symbol) {
        return client_.get(std::string("/equity-extended/index-history/") + url_encode(symbol));
    }

    /// ISIN Change History API
    std::string isinChanges() {
        return client_.get(std::string("/equity-extended/isin-changes"));
    }

    /// Market News API
    std::string marketNews() {
        return client_.get(std::string("/equity-extended/market-news"));
    }

    /// Options Chain API
    std::string optionsChain(const std::string& identifier) {
        return client_.get(std::string("/equity-extended/options-chain/") + url_encode(identifier));
    }

    /// Company Peers API
    std::string peers(const std::string& identifier) {
        return client_.get(std::string("/equity-extended/peers/") + url_encode(identifier));
    }

    /// Price Target History API
    std::string priceTargetHistory(const std::string& identifier) {
        return client_.get(std::string("/equity-extended/price-target-history/") + url_encode(identifier));
    }

    /// SEC Company Info API
    std::string secCompany(const std::string& ticker) {
        return client_.get(std::string("/equity-extended/sec-company/") + url_encode(ticker));
    }

    /// SEC Filings API
    std::string secFilings(const std::string& identifier) {
        return client_.get(std::string("/equity-extended/sec-filings/") + url_encode(identifier));
    }

    /// Short Interest API
    std::string shortInterest(const std::string& identifier) {
        return client_.get(std::string("/equity-extended/short-interest/") + url_encode(identifier));
    }

    /// Short Volume API
    std::string shortVolume(const std::string& identifier) {
        return client_.get(std::string("/equity-extended/short-volume/") + url_encode(identifier));
    }

    /// Supply Chain Relationships API
    std::string supplyChain(const std::string& ticker) {
        return client_.get(std::string("/equity-extended/supply-chain/") + url_encode(ticker));
    }

    /// Symbol Change History API
    std::string symbolChanges() {
        return client_.get(std::string("/equity-extended/symbol-changes"));
    }

    /// Technical Indicators Time Series API
    std::string techIndicators(const std::string& identifier) {
        return client_.get(std::string("/equity-extended/tech-indicators/") + url_encode(identifier));
    }

    /// Technical Signals API
    std::string technicalSignals(const std::string& identifier) {
        return client_.get(std::string("/equity-extended/technical-signals/") + url_encode(identifier));
    }

    /// XBRL Fact Time Series API
    std::string xbrlFact(const std::string& ticker, const std::string& tag) {
        return client_.get(std::string("/equity-extended/xbrl/fact/") + url_encode(ticker) + std::string("/") + url_encode(tag));
    }

    /// SEC XBRL Facts API
    std::string xbrlFacts(const std::string& ticker) {
        return client_.get(std::string("/equity-extended/xbrl/facts/") + url_encode(ticker));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
