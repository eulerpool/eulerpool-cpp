#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Vendor {
public:
    explicit Vendor(HttpClient& client) : client_(client) {}

    /// Vendor Warehouse Catalog
    std::string catalog() {
        return client_.get(std::string("/vendor/catalog"));
    }

    /// Vendor Keyed Snapshot
    std::string get(const std::string& vendor, const std::string& dataset, const std::string& key = {}) {
        if (!key.empty()) {
            return client_.get(std::string("/vendor/") + url_encode(vendor) + std::string("/") + url_encode(dataset) + std::string("/") + url_encode(key));
        }
        return client_.get(std::string("/vendor/") + url_encode(vendor) + std::string("/") + url_encode(dataset));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
