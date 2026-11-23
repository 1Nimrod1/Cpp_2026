#include "SettlementStatisticsImpl.h"
#include <iostream>
#include <sstream>

SettlementStatisticsImpl::SettlementStatisticsImpl(const string &filename) {
    ifstream file(filename);
    if (!file) {
        throw runtime_error("A file-t nem sikerult megnyitni");
    }
    string line;
    getline(file,line);
    while (getline(file,line)) {
        stringstream ss(line);
        string name, code;
        int population;
        getline(ss,name,',');
        getline(ss,code,',');
        ss >> population;
        settlements.emplace(code,Settlement(name, code, population));
    }
}

int SettlementStatisticsImpl::numSettlements() const {
    return settlements.size();
}

int SettlementStatisticsImpl::numCounties() const {
    int count = 0;
    for (auto it = settlements.begin(); it != settlements.end(); it = settlements.upper_bound(it->first)) {
        count++;
    }
    return count;
}

int SettlementStatisticsImpl::numSettlementsByCounty(const string& county) const {
    int count = 0;
    auto range = settlements.equal_range(county);
    for (auto it = range.first; it != range.second; it++) {
        count++;
    }
    return count;
}

vector<Settlement> SettlementStatisticsImpl::findSettlementsByCounty(const string &county) const {
    vector<Settlement> settlementsByCounty;
    auto range = settlements.equal_range(county);
    for (auto it = range.first; it != range.second; it++) {
        settlementsByCounty.push_back(it->second);
    }
    return settlementsByCounty;
}

Settlement SettlementStatisticsImpl::findSettlementsByNameAndCounty(const string &name, const string &county) const {
    auto range = settlements.equal_range(county);
    for (auto it = range.first; it != range.second; it++) {
        if (it->second.getName() == name) {
            return it->second;
        }
    }
    throw runtime_error("Nincs ilyen telepules az adott a megyeben!");
}

Settlement SettlementStatisticsImpl::maxPopulationBySettlement() const {
    if (settlements.empty()) {
        throw runtime_error("Ures a tarolo");
    }

    auto maxIt = settlements.begin();
    for (auto it = settlements.begin(); it != settlements.end(); it++) {
        if (it->second.getPopulation() > maxIt->second.getPopulation()) {
            maxIt = it;
        }
    }
    return maxIt->second;
}

Settlement SettlementStatisticsImpl::minPopulationBySettlement() const {
    if (settlements.empty()) {
        throw runtime_error("Ures a tarolo");
    }

    auto minIt = settlements.begin();
    for (auto it = settlements.begin(); it != settlements.end(); it++) {
        if (it->second.getPopulation() < minIt->second.getPopulation()) {
            minIt = it;
        }
    }
    return minIt->second;
}

vector<Settlement> SettlementStatisticsImpl::findSettlementsByName(const string &name) {
    vector<Settlement> settlementsByName;
    for (auto it = settlements.begin(); it != settlements.end(); it++) {
        if (it->second.getName() == name) {
            settlementsByName.push_back(it->second);
        }
    }
    return settlementsByName;
}












