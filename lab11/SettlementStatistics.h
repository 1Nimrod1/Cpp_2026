#ifndef CPP_2026_SETTLEMENTSTATISTICS_H
#define CPP_2026_SETTLEMENTSTATISTICS_H

#include <vector>
#include <string>
#include "Settlement.h"

struct SettlementStatistics {
    virtual int numSettlements() const = 0;
    virtual int numCounties() const = 0;
    virtual int numSettlementsByCounty(const string& county) const = 0;
    virtual vector<Settlement> findSettlementsByCounty(const string& county) const = 0;
    virtual Settlement findSettlementsByNameAndCounty(const string& name, const string& county) const = 0;
    virtual Settlement maxPopulationBySettlement() const = 0;
    virtual Settlement minPopulationBySettlement() const = 0;
    virtual vector<Settlement> findSettlementsByName(const string& name) = 0;
    virtual ~SettlementStatistics() = default;
};

#endif //CPP_2026_SETTLEMENTSTATISTICS_H
