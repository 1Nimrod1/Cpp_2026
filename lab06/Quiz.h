//
// Created by nimro on 10/19/2026.
//

#ifndef QUIZ_H
#define QUIZ_H

#include <string>
#include <vector>
#include "QuizItem.h"

using namespace std;

class Quiz
{
private:
    static int nextId;
    int id;
    string name;
    vector<QuizItem> items;
    bool isReady;

public:
    Quiz(const string& name);

    void addItem(const QuizItem& item);
    void finalize();

    int getId() const;
    const string& getName() const;
    const vector<QuizItem>& getItems() const;
    bool getIsReady() const;
};

#endif