#pragma once

#include "eulerpool/client.hpp"
#include <string>

namespace eulerpool {

class Energy {
public:
    explicit Energy(HttpClient& client) : client_(client) {}

    /// Coal Quarterly
    std::string coalQuarterly() {
        return client_.get(std::string("/energy/coal/quarterly"));
    }

    /// Electricity Monthly
    std::string electricityMonthly() {
        return client_.get(std::string("/energy/electricity/monthly"));
    }

    /// Latest Energy Data
    std::string energyLatest() {
        return client_.get(std::string("/energy/energy/latest"));
    }

    /// JODI Oil & Gas Flows
    std::string jodi() {
        return client_.get(std::string("/energy/jodi"));
    }

    /// Natural Gas Weekly
    std::string naturalGasWeekly() {
        return client_.get(std::string("/energy/natural-gas/weekly"));
    }

    /// Petroleum Weekly
    std::string petroleumWeekly() {
        return client_.get(std::string("/energy/petroleum/weekly"));
    }

    /// Pipeline Details
    std::string pipelines(const std::string& id = {}) {
        if (!id.empty()) {
            return client_.get(std::string("/energy/pipelines/") + url_encode(id));
        }
        return client_.get(std::string("/energy/pipelines/"));
    }

    /// Pipeline Flows
    std::string pipelinesFlows(const std::string& id) {
        return client_.get(std::string("/energy/pipelines/") + url_encode(id) + std::string("/flows"));
    }

    /// Latest Pipeline Flows
    std::string pipelinesFlowsLatest() {
        return client_.get(std::string("/energy/pipelines/flows/latest"));
    }

    /// Storage Facilities
    std::string storageFacilities() {
        return client_.get(std::string("/energy/storage/facilities"));
    }

    /// Facility Storage Levels
    std::string storageFacilitiesLevels(const std::string& id) {
        return client_.get(std::string("/energy/storage/facilities/") + url_encode(id) + std::string("/levels"));
    }

    /// Latest Storage Levels
    std::string storageLatest() {
        return client_.get(std::string("/energy/storage/latest"));
    }

    /// Storage Summary
    std::string storageSummary() {
        return client_.get(std::string("/energy/storage/summary"));
    }

private:
    HttpClient& client_;
};

} // namespace eulerpool
