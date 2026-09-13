#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Equity {
public:
    explicit Equity(HttpClient& client) : client_(client) {}

    /// AAQS Quality Score API
    std::string aaqs(const std::string& identifier) {
        return client_.get(std::string("/equity/aaqs/") + url_encode(identifier));
    }

    /// Analyst Grades API
    std::string analystGrades(const std::string& identifier) {
        return client_.get(std::string("/equity/analyst-grades/") + url_encode(identifier));
    }

    /// Balance Sheet API
    std::string balanceSheet(const std::string& identifier) {
        return client_.get(std::string("/equity/balancesheet/") + url_encode(identifier));
    }

    /// Beneficial Ownership API
    std::string beneficialOwnership(const std::string& identifier) {
        return client_.get(std::string("/equity/beneficial-ownership/") + url_encode(identifier));
    }

    /// Stock OHLCV Candles API
    std::string candles(const std::string& identifier) {
        return client_.get(std::string("/equity/candles/") + url_encode(identifier));
    }

    /// Cash Flow Statement API
    std::string cashFlowStatement(const std::string& identifier) {
        return client_.get(std::string("/equity/cashflowstatement/") + url_encode(identifier));
    }

    /// Quarterly Cash Flow Statement API
    std::string cashflowStatementQuarterly(const std::string& identifier) {
        return client_.get(std::string("/equity/cashflow-statement-quarterly/") + url_encode(identifier));
    }

    /// Country Insider Trades API
    std::string countryInsiderTrades(const std::string& country) {
        return client_.get(std::string("/equity/country-insider-trades/") + url_encode(country));
    }

    /// Data Coverage API
    std::string coverage(const std::string& identifier) {
        return client_.get(std::string("/equity/coverage/") + url_encode(identifier));
    }

    /// Discover Stocks API
    std::string discover() {
        return client_.get(std::string("/equity/discover"));
    }

    /// Dividend Quality API
    std::string dividendQuality(const std::string& identifier) {
        return client_.get(std::string("/equity/dividend-quality/") + url_encode(identifier));
    }

    /// Dividend Safety Score API
    std::string dividendSafety(const std::string& ticker) {
        return client_.get(std::string("/equity/dividend-safety/") + url_encode(ticker));
    }

    /// Dividends API
    std::string dividends(const std::string& identifier) {
        return client_.get(std::string("/equity/dividends/") + url_encode(identifier));
    }

    /// Dividends by Fiscal Year API
    std::string dividendsByFy(const std::string& identifier) {
        return client_.get(std::string("/equity/dividends-by-fy/") + url_encode(identifier));
    }

    /// Employee Count History API
    std::string employees(const std::string& identifier) {
        return client_.get(std::string("/equity/employees/") + url_encode(identifier));
    }

    /// ESG Rating API
    std::string esgRating(const std::string& identifier) {
        return client_.get(std::string("/equity/esg-rating/") + url_encode(identifier));
    }

    /// Analyst Estimates API
    std::string estimates(const std::string& identifier) {
        return client_.get(std::string("/equity/estimates/") + url_encode(identifier));
    }

    /// ETF Exposure
    std::string etfExposure(const std::string& identifier) {
        return client_.get(std::string("/equity/etf-exposure/") + url_encode(identifier));
    }

    /// Company Executives API
    std::string executives(const std::string& identifier) {
        return client_.get(std::string("/equity/executives/") + url_encode(identifier));
    }

    /// Analyst Forecast Detail
    std::string forecast(const std::string& identifier) {
        return client_.get(std::string("/equity/forecast/") + url_encode(identifier));
    }

    /// Quarterly Fundamentals API
    std::string fundamentalsQuarterly(const std::string& identifier) {
        return client_.get(std::string("/equity/fundamentals-quarterly/") + url_encode(identifier));
    }

    /// Analyst Grade News (Market-Wide)
    std::string gradeNews() {
        return client_.get(std::string("/equity/grade-news"));
    }

    /// Growth Metrics API
    std::string growth(const std::string& identifier) {
        return client_.get(std::string("/equity/growth/") + url_encode(identifier));
    }

    /// Income Statement API
    std::string incomeStatement(const std::string& identifier) {
        return client_.get(std::string("/equity/incomestatement/") + url_encode(identifier));
    }

    /// Quarterly Income Statement API
    std::string incomeStatementQuarterly(const std::string& identifier) {
        return client_.get(std::string("/equity/income-statement-quarterly/") + url_encode(identifier));
    }

    /// Insider Trades API
    std::string insiderTrades(const std::string& identifier) {
        return client_.get(std::string("/equity/insider-trades/") + url_encode(identifier));
    }

    /// SEC Derivative Insider Trades API
    std::string insiderTradesDerivatives(const std::string& identifier) {
        return client_.get(std::string("/equity/insider-trades-derivatives/") + url_encode(identifier));
    }

    /// EU Insider Trades API
    std::string insiderTradesEu(const std::string& identifier) {
        return client_.get(std::string("/equity/insider-trades-eu/") + url_encode(identifier));
    }

    /// Company Key Figures
    std::string keyFigures(const std::string& identifier) {
        return client_.get(std::string("/equity/key-figures/") + url_encode(identifier));
    }

    /// KPI Bundle API
    std::string kpi(const std::string& identifier) {
        return client_.get(std::string("/equity/kpi/") + url_encode(identifier));
    }

    /// List All Stocks API
    std::string list() {
        return client_.get(std::string("/equity/list"));
    }

    /// Margin Data API
    std::string margins(const std::string& identifier) {
        return client_.get(std::string("/equity/margins/") + url_encode(identifier));
    }

    /// Historical Market Cap API
    std::string marketCap(const std::string& identifier) {
        return client_.get(std::string("/equity/market-cap/") + url_encode(identifier));
    }

    /// Market Cap History (Vendor)
    std::string marketCapHistory(const std::string& identifier) {
        return client_.get(std::string("/equity/market-cap-history/") + url_encode(identifier));
    }

    /// Market-Wide Valuation Multiples
    std::string marketMultiples(const std::string& type) {
        return client_.get(std::string("/equity/market-multiples/") + url_encode(type));
    }

    /// Financial Metrics & Ratios API
    std::string metrics(const std::string& identifier) {
        return client_.get(std::string("/equity/metrics/") + url_encode(identifier));
    }

    /// Company Overview API
    std::string overview(const std::string& identifier) {
        return client_.get(std::string("/equity/overview/") + url_encode(identifier));
    }

    /// Stock Ownership API
    std::string ownership(const std::string& identifier) {
        return client_.get(std::string("/equity/ownership/") + url_encode(identifier));
    }

    /// Company Peers API
    std::string peers(const std::string& identifier) {
        return client_.get(std::string("/equity/peers/") + url_encode(identifier));
    }

    /// Point-in-Time Estimates API
    std::string pitEstimates(const std::string& ticker) {
        return client_.get(std::string("/equity/pit/estimates/") + url_encode(ticker));
    }

    /// Point-in-Time Profile API
    std::string pitProfile(const std::string& identifier) {
        return client_.get(std::string("/equity/pit/profile/") + url_encode(identifier));
    }

    /// Price Change Summary
    std::string priceChange(const std::string& identifier) {
        return client_.get(std::string("/equity/price-change/") + url_encode(identifier));
    }

    /// Current Analyst Price Target Consensus
    std::string priceTarget(const std::string& identifier) {
        return client_.get(std::string("/equity/price-target/") + url_encode(identifier));
    }

    /// Price Target Consensus API
    std::string priceTargetConsensus(const std::string& identifier) {
        return client_.get(std::string("/equity/price-target-consensus/") + url_encode(identifier));
    }

    /// Price Target News
    std::string priceTargetNews(const std::string& identifier) {
        return client_.get(std::string("/equity/price-target-news/") + url_encode(identifier));
    }

    /// Price Target News (Market-Wide)
    std::string priceTargetNewsLatest() {
        return client_.get(std::string("/equity/price-target-news-latest"));
    }

    /// Profile API
    std::string profile(const std::string& identifier) {
        return client_.get(std::string("/equity/profile/") + url_encode(identifier));
    }

    /// Quality Scores API
    std::string qualityScores(const std::string& ticker) {
        return client_.get(std::string("/equity/quality-scores/") + url_encode(ticker));
    }

    /// Quote API
    std::string quotes(const std::string& identifier) {
        return client_.get(std::string("/equity/quotes/") + url_encode(identifier));
    }

    /// Revenue by Region API
    std::string regions(const std::string& identifier) {
        return client_.get(std::string("/equity/regions/") + url_encode(identifier));
    }

    /// Relative Price Move
    std::string relativeMove(const std::string& identifier) {
        return client_.get(std::string("/equity/relative-move/") + url_encode(identifier));
    }

    /// Stock Returns API
    std::string returns(const std::string& identifier) {
        return client_.get(std::string("/equity/returns/") + url_encode(identifier));
    }

    /// Stock Search API
    std::string search() {
        return client_.get(std::string("/equity/search"));
    }

    /// SEC Form 4 Insider Trades API
    std::string secForm4(const std::string& identifier) {
        return client_.get(std::string("/equity/sec-form4/") + url_encode(identifier));
    }

    /// SEC Fail-to-Deliver API
    std::string secFtd(const std::string& ticker) {
        return client_.get(std::string("/equity/sec-ftd/") + url_encode(ticker));
    }

    /// Business Segments API
    std::string segments(const std::string& identifier) {
        return client_.get(std::string("/equity/segments/") + url_encode(identifier));
    }

    /// Revenue Segments History API
    std::string segmentsHistory(const std::string& identifier) {
        return client_.get(std::string("/equity/segments-history/") + url_encode(identifier));
    }

    /// Shares Float API
    std::string sharesFloat(const std::string& identifier) {
        return client_.get(std::string("/equity/shares-float/") + url_encode(identifier));
    }

    /// Historical Shares Outstanding API
    std::string sharesOutstanding(const std::string& identifier) {
        return client_.get(std::string("/equity/shares-outstanding/") + url_encode(identifier));
    }

    /// Short Interest Positions API
    std::string shortInterestPositions(const std::string& identifier) {
        return client_.get(std::string("/equity/short-interest-positions/") + url_encode(identifier));
    }

    /// Short Volume API
    std::string shortVolume(const std::string& identifier) {
        return client_.get(std::string("/equity/short-volume/") + url_encode(identifier));
    }

    /// Stock Splits API
    std::string splits(const std::string& identifier) {
        return client_.get(std::string("/equity/splits/") + url_encode(identifier));
    }

    /// Supply Chain API
    std::string supplyChain(const std::string& identifier) {
        return client_.get(std::string("/equity/supply-chain/") + url_encode(identifier));
    }

    /// SWOT Analysis API
    std::string swot(const std::string& identifier) {
        return client_.get(std::string("/equity/swot/") + url_encode(identifier));
    }

    /// Analyst Upgrade/Downgrade History API
    std::string upgrades(const std::string& identifier) {
        return client_.get(std::string("/equity/upgrades/") + url_encode(identifier));
    }

    /// Valuation History API
    std::string valuationHistory(const std::string& identifier) {
        return client_.get(std::string("/equity/valuation-history/") + url_encode(identifier));
    }

    /// Vendor Analyst Ratings
    std::string vendorRatings(const std::string& identifier) {
        return client_.get(std::string("/equity/vendor-ratings/") + url_encode(identifier));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
