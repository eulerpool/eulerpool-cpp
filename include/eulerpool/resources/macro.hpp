#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Macro {
public:
    explicit Macro(HttpClient& client) : client_(client) {}

    /// BIS Credit Gap API
    std::string bisCreditGap() {
        return client_.get(std::string("/macro/bis/credit-gap"));
    }

    /// BIS Debt Securities API
    std::string bisDebtSecurities() {
        return client_.get(std::string("/macro/bis/debt-securities"));
    }

    /// BIS Property Prices API
    std::string bisPropertyPrices() {
        return client_.get(std::string("/macro/bis/property-prices"));
    }

    /// Macro Calendar API
    std::string calendar() {
        return client_.get(std::string("/macro/calendar"));
    }

    /// Macro Calendar properties API
    std::string calendarProperties() {
        return client_.get(std::string("/macro/calendar/properties"));
    }

    /// Available Countries API
    std::string countries() {
        return client_.get(std::string("/macro/countries"));
    }

    /// Country Indicators API
    std::string country(const std::string& country) {
        return client_.get(std::string("/macro/country/") + url_encode(country));
    }

    /// Country Risk API
    std::string countryRisk() {
        return client_.get(std::string("/macro/country-risk"));
    }

    /// Credit Spreads API
    std::string creditSpreads() {
        return client_.get(std::string("/macro/credit-spreads"));
    }

    /// ECB Observations API
    std::string ecbObservations(const std::string& seriesKey) {
        return client_.get(std::string("/macro/ecb/observations/") + url_encode(seriesKey));
    }

    /// ECB Series List API
    std::string ecbSeries() {
        return client_.get(std::string("/macro/ecb/series"));
    }

    /// Eurostat Observations API
    std::string eurostatObservations(const std::string& seriesId) {
        return client_.get(std::string("/macro/eurostat/observations/") + url_encode(seriesId));
    }

    /// Eurostat Series List API
    std::string eurostatSeries() {
        return client_.get(std::string("/macro/eurostat/series"));
    }

    /// FRED Observations API
    std::string fredObservations(const std::string& seriesId) {
        return client_.get(std::string("/macro/fred/observations/") + url_encode(seriesId));
    }

    /// FRED Series List API
    std::string fredSeries() {
        return client_.get(std::string("/macro/fred/series"));
    }

    /// IMF Observations API
    std::string imfObservations(const std::string& seriesId) {
        return client_.get(std::string("/macro/imf/observations/") + url_encode(seriesId));
    }

    /// IMF Series List API
    std::string imfSeries() {
        return client_.get(std::string("/macro/imf/series"));
    }

    /// Indicator Profile API
    std::string indicator(const std::string& country, const std::string& slug) {
        return client_.get(std::string("/macro/indicator/") + url_encode(country) + std::string("/") + url_encode(slug));
    }

    /// ECB Latest Values API
    std::string latestEcb() {
        return client_.get(std::string("/macro/latest/ecb"));
    }

    /// FRED Latest Values API
    std::string latestFred() {
        return client_.get(std::string("/macro/latest/fred"));
    }

    /// OECD Indicators API
    std::string oecd() {
        return client_.get(std::string("/macro/oecd"));
    }

    /// Macro Data Search API
    std::string search() {
        return client_.get(std::string("/macro/search"));
    }

    /// World Bank Observations API
    std::string worldbankObservations(const std::string& seriesId) {
        return client_.get(std::string("/macro/worldbank/observations/") + url_encode(seriesId));
    }

    /// World Bank Series List API
    std::string worldbankSeries() {
        return client_.get(std::string("/macro/worldbank/series"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
