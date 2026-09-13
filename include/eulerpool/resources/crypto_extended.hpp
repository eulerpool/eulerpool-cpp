#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class CryptoExtended {
public:
    explicit CryptoExtended(HttpClient& client) : client_(client) {}

    /// Crypto Analysis Summary API
    std::string analysis(const std::string& symbol) {
        return client_.get(std::string("/crypto-extended/analysis/") + url_encode(symbol));
    }

    /// Asset Platforms (Blockchains) API
    std::string assetPlatforms() {
        return client_.get(std::string("/crypto-extended/asset-platforms"));
    }

    /// Bridge Volumes API
    std::string bridgeVolumes() {
        return client_.get(std::string("/crypto-extended/bridge-volumes"));
    }

    /// BTC Exchange Rates API
    std::string btcExchangeRates() {
        return client_.get(std::string("/crypto-extended/btc-exchange-rates"));
    }

    /// Crypto OHLCV Candles API
    std::string candles(const std::string& symbol) {
        return client_.get(std::string("/crypto-extended/candles/") + url_encode(symbol));
    }

    /// Crypto Categories API
    std::string categories() {
        return client_.get(std::string("/crypto-extended/categories"));
    }

    /// Chain TVL API
    std::string chainTvl() {
        return client_.get(std::string("/crypto-extended/chain-tvl"));
    }

    /// Coin Tickers API
    std::string coinTickers(const std::string& coinId) {
        return client_.get(std::string("/crypto-extended/coin-tickers/") + url_encode(coinId));
    }

    /// DeFi Protocol Stats API
    std::string defi(const std::string& symbol) {
        return client_.get(std::string("/crypto-extended/defi/") + url_encode(symbol));
    }

    /// DeFi Fees & Revenue API
    std::string defiFees() {
        return client_.get(std::string("/crypto-extended/defi-fees"));
    }

    /// DeFi Protocols List API
    std::string defiProtocols() {
        return client_.get(std::string("/crypto-extended/defi-protocols"));
    }

    /// DeFi Yields API
    std::string defiYields() {
        return client_.get(std::string("/crypto-extended/defi-yields"));
    }

    /// Crypto Derivatives API
    std::string derivatives(const std::string& symbol) {
        return client_.get(std::string("/crypto-extended/derivatives/") + url_encode(symbol));
    }

    /// Derivatives Exchanges API
    std::string derivativesExchanges() {
        return client_.get(std::string("/crypto-extended/derivatives-exchanges"));
    }

    /// Derivatives Tickers API
    std::string derivativesTickers() {
        return client_.get(std::string("/crypto-extended/derivatives-tickers"));
    }

    /// DEX Volumes API
    std::string dexVolumes() {
        return client_.get(std::string("/crypto-extended/dex-volumes"));
    }

    /// Exchange Listings for a Coin
    std::string exchangeListings(const std::string& symbol) {
        return client_.get(std::string("/crypto-extended/exchange-listings/") + url_encode(symbol));
    }

    /// Exchange Trading Pairs
    std::string exchangeTickers(const std::string& exchangeId) {
        return client_.get(std::string("/crypto-extended/exchange-tickers/") + url_encode(exchangeId));
    }

    /// Exchange Volume History API
    std::string exchangeVolume(const std::string& exchangeId) {
        return client_.get(std::string("/crypto-extended/exchange-volume/") + url_encode(exchangeId));
    }

    /// Crypto Exchanges Directory
    std::string exchanges() {
        return client_.get(std::string("/crypto-extended/exchanges"));
    }

    /// Crypto FAQ Content
    std::string faq(const std::string& symbol) {
        return client_.get(std::string("/crypto-extended/faq/") + url_encode(symbol));
    }

    /// Crypto Fear & Greed History API
    std::string fearGreedHistory() {
        return client_.get(std::string("/crypto-extended/fear-greed-history"));
    }

    /// Crypto Funding Rates API
    std::string fundingRates(const std::string& symbol) {
        return client_.get(std::string("/crypto-extended/funding-rates/") + url_encode(symbol));
    }

    /// Global Crypto Market Data API
    std::string global() {
        return client_.get(std::string("/crypto-extended/global"));
    }

    /// Crypto Intraday Quotes API
    std::string intraday(const std::string& symbol) {
        return client_.get(std::string("/crypto-extended/intraday/") + url_encode(symbol));
    }

    /// Crypto Liquidation Events
    std::string liquidations(const std::string& symbol) {
        return client_.get(std::string("/crypto-extended/liquidations/") + url_encode(symbol));
    }

    /// Crypto Market Overview API
    std::string marketOverview() {
        return client_.get(std::string("/crypto-extended/market-overview"));
    }

    /// Newly Listed Cryptocurrencies API
    std::string newlyListed() {
        return client_.get(std::string("/crypto-extended/newly-listed"));
    }

    /// Crypto News Feed
    std::string newsFeed() {
        return client_.get(std::string("/crypto-extended/news-feed"));
    }

    /// On-Chain Metrics API
    std::string onchain(const std::string& symbol) {
        return client_.get(std::string("/crypto-extended/onchain/") + url_encode(symbol));
    }

    /// Crypto Open Interest API
    std::string openInterest(const std::string& symbol) {
        return client_.get(std::string("/crypto-extended/open-interest/") + url_encode(symbol));
    }

    /// Public Treasury Holdings API
    std::string publicTreasury() {
        return client_.get(std::string("/crypto-extended/public-treasury"));
    }

    /// Stablecoin Supply History API
    std::string stablecoinSupply() {
        return client_.get(std::string("/crypto-extended/stablecoin-supply"));
    }

    /// Stablecoin Market Caps API
    std::string stablecoins() {
        return client_.get(std::string("/crypto-extended/stablecoins"));
    }

    /// Crypto Supply Breakdown
    std::string supplyBreakdown(const std::string& symbol) {
        return client_.get(std::string("/crypto-extended/supply-breakdown/") + url_encode(symbol));
    }

    /// Binance Symbol Map API
    std::string symbolMap() {
        return client_.get(std::string("/crypto-extended/symbol-map"));
    }

    /// Top Cryptocurrencies API
    std::string topCoins() {
        return client_.get(std::string("/crypto-extended/top-coins"));
    }

    /// Crypto Top Movers API
    std::string topMovers() {
        return client_.get(std::string("/crypto-extended/top-movers"));
    }

    /// Trending Cryptocurrencies API
    std::string trending() {
        return client_.get(std::string("/crypto-extended/trending"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
