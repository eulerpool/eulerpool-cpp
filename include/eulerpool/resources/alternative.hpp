#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Alternative {
public:
    explicit Alternative(HttpClient& client) : client_(client) {}

    /// Congress Trading API
    std::string congressTrading() {
        return client_.get(std::string("/alternative/congress-trading"));
    }

    /// Commitments of Traders (COT) API
    std::string cot(const std::string& symbol) {
        return client_.get(std::string("/alternative/cot/") + url_encode(symbol));
    }

    /// Get External Dataset
    std::string datasets(const std::string& datasetId = {}) {
        if (!datasetId.empty()) {
            return client_.get(std::string("/alternative/datasets/") + url_encode(datasetId));
        }
        return client_.get(std::string("/alternative/datasets"));
    }

    /// Fear & Greed Index API
    std::string fearAndGreed() {
        return client_.get(std::string("/alternative/fear-and-greed"));
    }

    /// Google Trends API
    std::string googleTrends(const std::string& ticker) {
        return client_.get(std::string("/alternative/google-trends/") + url_encode(ticker));
    }

    /// Ingest External Dataset
    std::string ingest(const std::string& body = {}) {
        return client_.post(std::string("/alternative/ingest"), body);
    }

    /// Investment Themes API
    std::string investmentThemes() {
        return client_.get(std::string("/alternative/investment-themes"));
    }

    /// Reddit Stock Mentions API
    std::string redditMentions(const std::string& ticker) {
        return client_.get(std::string("/alternative/reddit-mentions/") + url_encode(ticker));
    }

    /// Social Mentions History
    std::string socialMentions(const std::string& ticker) {
        return client_.get(std::string("/alternative/social-mentions/") + url_encode(ticker));
    }

    /// StockTwits Sentiment API
    std::string stocktwits(const std::string& ticker) {
        return client_.get(std::string("/alternative/stocktwits/") + url_encode(ticker));
    }

    /// Superinvestor Holdings API
    std::string superinvestorsHoldings(const std::string& slug) {
        return client_.get(std::string("/alternative/superinvestors/holdings/") + url_encode(slug));
    }

    /// Superinvestors List API
    std::string superinvestorsList() {
        return client_.get(std::string("/alternative/superinvestors/list"));
    }

    /// Superinvestor Recent Activity API
    std::string superinvestorsRecentActivity() {
        return client_.get(std::string("/alternative/superinvestors/recent-activity"));
    }

    /// Superinvestor Top Holdings API
    std::string superinvestorsTopHoldings() {
        return client_.get(std::string("/alternative/superinvestors/top-holdings"));
    }

    /// Wikipedia Pageviews API
    std::string wikipediaPageviews(const std::string& ticker) {
        return client_.get(std::string("/alternative/wikipedia-pageviews/") + url_encode(ticker));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
