//
// Created by nimro on 10/19/2026.
//

#include "User.h"
#include <iostream>

using namespace std;

int User::nextId = 0;

User::User(const string& name): id(++nextId), name(name){}

void User::addResult(int quizId, double result)
{
    results[quizId] = result;
}

void User::printResults() const
{
    cout << "Felhasznalo: " << name << " (ID: " << id << ")\n";
    for (const auto& pair : results)
    {
        cout << "  Kviz ID: " << pair.first << " -> " << pair.second << "%\n";
    }
}

int User::getId() const
{
    return id;
}

const string& User::getName() const
{
    return name;
}

const map<int, double>& User::getResults() const
{
    return results;
}