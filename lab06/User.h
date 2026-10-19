//
// Created by nimro on 10/19/2026.
//

#ifndef USER_H
#define USER_H

#include <string>
#include <map>

using namespace std;

class User
{
private:
    static int nextId;
    int id;
    string name;
    map<int, double> results;

public:
    User(const string& name);

    void addResult(int quizId, double result);
    void printResults() const;

    int getId() const;
    const string& getName() const;
    const map<int, double>& getResults() const;
};

#endif