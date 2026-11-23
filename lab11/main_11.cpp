#include <iostream>
#include <vector>
#include "SettlementStatisticsImpl.h"

using namespace std;

int main() {
    SettlementStatistics* stats = new SettlementStatisticsImpl("telepulesek.csv");
    cout << "Osszes telepules szama: " << stats->numSettlements() << endl;
    cout << "Megyek szama: " << stats->numCounties() << endl;
    cout << "Telepulesek szama MS megyeben: " << stats->numSettlementsByCounty("MS") << endl;
    cout << "\n--- AB megye telepulesei ---" << endl;
    vector<Settlement> abSettlements = stats->findSettlementsByCounty("AB");
    for (const auto& s : abSettlements) {
        cout << s << endl;
    }
    cout << "\n--- Kereses nev es megye alapjan (Alba Iulia, AB) ---" << endl;
    try {
        Settlement found = stats->findSettlementsByNameAndCounty("Alba Iulia", "AB");
        cout << found << endl;
    } catch (const exception& e) {
        cout << e.what() << endl;
    }
    cout << "\n--- Legnagyobb es legkisebb nepessegu telepules ---" << endl;
    try {
        cout << "Max: " << stats->maxPopulationBySettlement() << endl;
        cout << "Min: " << stats->minPopulationBySettlement() << endl;
    } catch (const exception& e) {
        cout << e.what() << endl;
    }
    cout << "\n--- Kereses nev alapjan ---" << endl;
    vector<Settlement> byName = stats->findSettlementsByName("Fantanele");
    for (const auto& s : byName) {
        cout << s << endl;
    }
    delete stats;
    return 0;
}