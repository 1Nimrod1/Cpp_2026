#ifndef CPP_2026_SETTLEMENT_H
#define CPP_2026_SETTLEMENT_H

#include <string>

using namespace std;

class Settlement {
private:
    string name = "";
    string county = "";
    int population = 0;
public:
    Settlement(const string& name, const string& county, int population);
    string getName() const;
    void setName(const string& name);
    string getCounty() const;
    void setCounty(const string& county);
    int getPopulation() const;
    void setPopulation(int population);
};
ostream& operator<<(ostream& os, const Settlement& settlement);

#endif // CPP_2026_SETTLEMENT_H