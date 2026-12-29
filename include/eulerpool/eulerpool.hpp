#pragma once

#include "eulerpool/client.hpp"
#include "eulerpool/resources/aaq.hpp"
#include "eulerpool/resources/alternative.hpp"
#include "eulerpool/resources/analytics.hpp"
#include "eulerpool/resources/backtest.hpp"
#include "eulerpool/resources/bonds.hpp"
#include "eulerpool/resources/calendar.hpp"
#include "eulerpool/resources/certificates.hpp"
#include "eulerpool/resources/charting.hpp"
#include "eulerpool/resources/commodity.hpp"
#include "eulerpool/resources/crypto.hpp"
#include "eulerpool/resources/crypto_extended.hpp"
#include "eulerpool/resources/data.hpp"
#include "eulerpool/resources/datasets.hpp"
#include "eulerpool/resources/deals.hpp"
#include "eulerpool/resources/derivatives.hpp"
#include "eulerpool/resources/dex.hpp"
#include "eulerpool/resources/earning_calls.hpp"
#include "eulerpool/resources/ecb.hpp"
#include "eulerpool/resources/economic_forecasts.hpp"
#include "eulerpool/resources/energy.hpp"
#include "eulerpool/resources/equity.hpp"
#include "eulerpool/resources/equity_extended.hpp"
#include "eulerpool/resources/etf.hpp"
#include "eulerpool/resources/fair_value.hpp"
#include "eulerpool/resources/fixed_income.hpp"
#include "eulerpool/resources/forex.hpp"
#include "eulerpool/resources/fundamentals.hpp"
#include "eulerpool/resources/funds.hpp"
#include "eulerpool/resources/government.hpp"
#include "eulerpool/resources/ice_swap.hpp"
#include "eulerpool/resources/identifiers.hpp"
#include "eulerpool/resources/index.hpp"
#include "eulerpool/resources/institutional.hpp"
#include "eulerpool/resources/interest_rates.hpp"
#include "eulerpool/resources/macro.hpp"
#include "eulerpool/resources/market.hpp"
#include "eulerpool/resources/mutual_fund.hpp"
#include "eulerpool/resources/news.hpp"
#include "eulerpool/resources/nft.hpp"
#include "eulerpool/resources/partner.hpp"
#include "eulerpool/resources/patents.hpp"
#include "eulerpool/resources/peer_comparison.hpp"
#include "eulerpool/resources/portfolio.hpp"
#include "eulerpool/resources/portfolio_risk.hpp"
#include "eulerpool/resources/private_markets.hpp"
#include "eulerpool/resources/research.hpp"
#include "eulerpool/resources/risk_models.hpp"
#include "eulerpool/resources/screener.hpp"
#include "eulerpool/resources/sentiment.hpp"
#include "eulerpool/resources/shipping.hpp"
#include "eulerpool/resources/singapore.hpp"
#include "eulerpool/resources/transcripts.hpp"
#include "eulerpool/resources/trends.hpp"
#include "eulerpool/resources/vendor.hpp"

namespace eulerpool {

class Eulerpool {
    HttpClient http_;
public:
    explicit Eulerpool(std::string api_key, EulerpoolOptions opts = {})
        : http_(std::move(api_key), std::move(opts))
        , aaq(http_)
        , alternative(http_)
        , analytics(http_)
        , backtest(http_)
        , bonds(http_)
        , calendar(http_)
        , certificates(http_)
        , charting(http_)
        , commodity(http_)
        , crypto(http_)
        , cryptoExtended(http_)
        , data(http_)
        , datasets(http_)
        , deals(http_)
        , derivatives(http_)
        , dex(http_)
        , earningCalls(http_)
        , ecb(http_)
        , economicForecasts(http_)
        , energy(http_)
        , equity(http_)
        , equityExtended(http_)
        , etf(http_)
        , fairValue(http_)
        , fixedIncome(http_)
        , forex(http_)
        , fundamentals(http_)
        , funds(http_)
        , government(http_)
        , iceSwap(http_)
        , identifiers(http_)
        , index(http_)
        , institutional(http_)
        , interestRates(http_)
        , macro(http_)
        , market(http_)
        , mutualFund(http_)
        , news(http_)
        , nft(http_)
        , partner(http_)
        , patents(http_)
        , peerComparison(http_)
        , portfolio(http_)
        , portfolioRisk(http_)
        , privateMarkets(http_)
        , research(http_)
        , riskModels(http_)
        , screener(http_)
        , sentiment(http_)
        , shipping(http_)
        , singapore(http_)
        , transcripts(http_)
        , trends(http_)
        , vendor(http_)
        , aaqs(http_)
    {}

    explicit Eulerpool(const char* api_key)
        : Eulerpool(api_key ? std::string(api_key) : std::string()) {}

    HttpClient& http() { return http_; }

    Aaq aaq;
    Alternative alternative;
    Analytics analytics;
    Backtest backtest;
    Bonds bonds;
    Calendar calendar;
    Certificates certificates;
    Charting charting;
    Commodity commodity;
    Crypto crypto;
    CryptoExtended cryptoExtended;
    Data data;
    Datasets datasets;
    Deals deals;
    Derivatives derivatives;
    Dex dex;
    EarningCalls earningCalls;
    Ecb ecb;
    EconomicForecasts economicForecasts;
    Energy energy;
    Equity equity;
    EquityExtended equityExtended;
    Etf etf;
    FairValue fairValue;
    FixedIncome fixedIncome;
    Forex forex;
    Fundamentals fundamentals;
    Funds funds;
    Government government;
    IceSwap iceSwap;
    Identifiers identifiers;
    Index index;
    Institutional institutional;
    InterestRates interestRates;
    Macro macro;
    Market market;
    MutualFund mutualFund;
    News news;
    Nft nft;
    Partner partner;
    Patents patents;
    PeerComparison peerComparison;
    Portfolio portfolio;
    PortfolioRisk portfolioRisk;
    PrivateMarkets privateMarkets;
    Research research;
    RiskModels riskModels;
    Screener screener;
    Sentiment sentiment;
    Shipping shipping;
    Singapore singapore;
    Transcripts transcripts;
    Trends trends;
    Vendor vendor;
    Aaq aaqs;
};

} // namespace eulerpool
