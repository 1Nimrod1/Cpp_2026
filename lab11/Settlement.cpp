#include "Settlement.h"
#include <iostream>
#include <ostream>
using namespace std;

Settlement::Settlement(const string &name, const string &county, int population):
name{name}, county{county}, population{population}
{}

string Settlement::getName() const {
    return name;
}
string Settlement::getCounty() const {
    return county;
}
int Settlement::getPopulation() const {
    return population;
}
void Settlement::setName(const string& name) {
    this->name = name;
}
void Settlement::setCounty(const string& county) {
    this->county = county;
}
void Settlement::setPopulation(int population) {
    this->population = population;
}

ostream& operator<<(ostream& os, const Settlement& settlement) {
    os << "Name: " << settlement.getName() << endl;
    os << "County: " << settlement.getCounty() << endl;
    os << "Population: " << settlement.getPopulation() << endl;
    return os;
}


