#ifndef CPP_2026_SETTLEMENTSTATISTICSIMPL_H
#define CPP_2026_SETTLEMENTSTATISTICSIMPL_H

#include <string>
#include <vector>
#include <map>
#include <fstream>
#include "Settlement.h"
#include "SettlementStatistics.h"

using namespace std;


class SettlementStatisticsImpl : public SettlementStatistics {
private:
    multimap<string, Settlement> settlements;

public:
    SettlementStatisticsImpl(const string& filename);

    int numSettlements() const override;
    int numCounties() const override;
    int numSettlementsByCounty(const string& county) const override;
    vector<Settlement> findSettlementsByCounty(const string& county) const override;
    Settlement findSettlementsByNameAndCounty(const string& name, const string& county) const override;
    Settlement maxPopulationBySettlement() const override;
    Settlement minPopulationBySettlement() const override;
    vector<Settlement> findSettlementsByName(const string& name) override;
};

#endif // CPP_2026_SETTLEMENTSTATISTICSIMPL_H

