#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Shipping {
public:
    explicit Shipping(HttpClient& client) : client_(client) {}

    /// Cargo Movements
    std::string cargoes() {
        return client_.get(std::string("/shipping/cargoes"));
    }

    /// Ports
    std::string ports() {
        return client_.get(std::string("/shipping/ports"));
    }

    /// Port Activity
    std::string portsActivity(const std::string& id) {
        return client_.get(std::string("/shipping/ports/") + url_encode(id) + std::string("/activity"));
    }

    /// Current Positions
    std::string positions() {
        return client_.get(std::string("/shipping/positions"));
    }

    /// Vessel Details
    std::string vessels(const std::string& imo = {}) {
        if (!imo.empty()) {
            return client_.get(std::string("/shipping/vessels/") + url_encode(imo));
        }
        return client_.get(std::string("/shipping/vessels"));
    }

    /// Vessel Track
    std::string vesselsTrack(const std::string& imo) {
        return client_.get(std::string("/shipping/vessels/") + url_encode(imo) + std::string("/track"));
    }

    /// Active Voyages
    std::string voyages() {
        return client_.get(std::string("/shipping/voyages"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
