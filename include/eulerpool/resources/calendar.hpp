#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Calendar {
public:
    explicit Calendar(HttpClient& client) : client_(client) {}

    /// Dividend Calendar
    std::string dividends(const std::string& year) {
        return client_.get(std::string("/calendar/dividends/") + url_encode(year));
    }

    /// Forward Dividend Calendar
    std::string dividendsForward() {
        return client_.get(std::string("/calendar/dividends-forward"));
    }

    /// Earnings Calendar (Weekly)
    std::string earnings(const std::string& date) {
        return client_.get(std::string("/calendar/earnings/") + url_encode(date));
    }

    /// Earnings Calendar by Symbol
    std::string earningsBySymbol(const std::string& symbol) {
        return client_.get(std::string("/calendar/earnings-by-symbol/") + url_encode(symbol));
    }

    /// Earnings Surprises
    std::string earningsSurprises(const std::string& symbol) {
        return client_.get(std::string("/calendar/earnings-surprises/") + url_encode(symbol));
    }

    /// Economic Calendar
    std::string economicCalendar() {
        return client_.get(std::string("/calendar/economic-calendar"));
    }

    /// Economic Calendar History
    std::string economicCalendarHistory() {
        return client_.get(std::string("/calendar/economic-calendar/history"));
    }

    /// IPO Calendar
    std::string ipo() {
        return client_.get(std::string("/calendar/ipo"));
    }

    /// IPO Pipeline
    std::string ipoPipeline() {
        return client_.get(std::string("/calendar/ipo-pipeline"));
    }

    /// M&A Deal Tracker
    std::string maDeals() {
        return client_.get(std::string("/calendar/ma-deals"));
    }

    /// SPAC Tracker
    std::string spac() {
        return client_.get(std::string("/calendar/spac"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
