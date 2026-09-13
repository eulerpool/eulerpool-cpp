#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Market {
public:
    explicit Market(HttpClient& client) : client_(client) {}

    /// 52-Week Analytics
    std::string analytics52Week(const std::string& ticker) {
        return client_.get(std::string("/market/analytics/52week/") + url_encode(ticker));
    }

    /// Stock Correlation
    std::string analyticsCorrelation() {
        return client_.get(std::string("/market/analytics/correlation"));
    }

    /// Currency-Adjusted Returns
    std::string analyticsFxReturns(const std::string& identifier) {
        return client_.get(std::string("/market/analytics/fx-returns/") + url_encode(identifier));
    }

    /// Risk & Return Analytics
    std::string analyticsRisk(const std::string& identifier) {
        return client_.get(std::string("/market/analytics/risk/") + url_encode(identifier));
    }

    /// Market Breadth
    std::string breadth() {
        return client_.get(std::string("/market/breadth"));
    }

    /// CBOE Indices
    std::string cboeIndices() {
        return client_.get(std::string("/market/cboe/indices"));
    }

    /// Dark Pool Volume
    std::string darkPool(const std::string& ticker) {
        return client_.get(std::string("/market/dark-pool/") + url_encode(ticker));
    }

    /// ETF Fund Flows
    std::string etfFlows(const std::string& ticker) {
        return client_.get(std::string("/market/etf-flows/") + url_encode(ticker));
    }

    /// Exchanges
    std::string exchanges() {
        return client_.get(std::string("/market/exchanges"));
    }

    /// FX Rate Series
    std::string fx(const std::string& from, const std::string& to) {
        return client_.get(std::string("/market/fx/") + url_encode(from) + std::string("/") + url_encode(to));
    }

    /// Holidays by Exchange
    std::string holidays(const std::string& exchange = {}) {
        if (!exchange.empty()) {
            return client_.get(std::string("/market/holidays/") + url_encode(exchange));
        }
        return client_.get(std::string("/market/holidays"));
    }

    /// Market Indicators
    std::string indicators() {
        return client_.get(std::string("/market/indicators"));
    }

    /// Level 2 Order Book
    std::string l2(const std::string& ticker) {
        return client_.get(std::string("/market/l2/") + url_encode(ticker));
    }

    /// Last Quote
    std::string lastQuote(const std::string& ticker) {
        return client_.get(std::string("/market/last-quote/") + url_encode(ticker));
    }

    /// Last Trade
    std::string lastTrade(const std::string& ticker) {
        return client_.get(std::string("/market/last-trade/") + url_encode(ticker));
    }

    /// Market Status
    std::string marketStatus() {
        return client_.get(std::string("/market/market-status"));
    }

    /// Most Shorted Stocks
    std::string mostShorted() {
        return client_.get(std::string("/market/most-shorted"));
    }

    /// Options Chain
    std::string options(const std::string& ticker) {
        return client_.get(std::string("/market/options/") + url_encode(ticker));
    }

    /// Options Flow by Ticker
    std::string optionsFlow(const std::string& ticker = {}) {
        if (!ticker.empty()) {
            return client_.get(std::string("/market/options-flow/") + url_encode(ticker));
        }
        return client_.get(std::string("/market/options-flow"));
    }

    /// Bulk Quotes
    std::string quotesBulk(const std::string& body = {}) {
        return client_.post(std::string("/market/quotes/bulk"), body);
    }

    /// Multi-Exchange Quotes
    std::string quotesExchanges(const std::string& identifier) {
        return client_.get(std::string("/market/quotes/exchanges/") + url_encode(identifier));
    }

    /// Intraday Quotes
    std::string quotesIntraday(const std::string& identifier) {
        return client_.get(std::string("/market/quotes/intraday/") + url_encode(identifier));
    }

    /// Latest Quotes
    std::string quotesLatest() {
        return client_.get(std::string("/market/quotes/latest"));
    }

    /// Precomputed Risk Metrics
    std::string riskMetrics(const std::string& ticker) {
        return client_.get(std::string("/market/risk-metrics/") + url_encode(ticker));
    }

    /// Sector Performance
    std::string sectorPerformance() {
        return client_.get(std::string("/market/sector-performance"));
    }

    /// Top Gainers & Losers
    std::string topMovers() {
        return client_.get(std::string("/market/top-movers"));
    }

    /// Unusual Price Moves
    std::string unusualMove() {
        return client_.get(std::string("/market/unusual-move"));
    }

    /// VIX Term Structure
    std::string vixTermStructure() {
        return client_.get(std::string("/market/vix/term-structure"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
