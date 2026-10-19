//
// Created by nimro on 10/19/2026.
//

#include "Quiz.h"
#include <iostream>

using namespace std;

int Quiz::nextId = 0;

Quiz::Quiz(const string& name): id(++nextId), name(name), isReady(false){}

void Quiz::addItem(const QuizItem& item)
{
    if (!isReady)
    {
        items.push_back(item);
    }
    else
    {
        cout << "A kviz mar le van zarva, nem adhato hozza uj kerdes!\n";
    }
}

void Quiz::finalize()
{
    isReady = true;
}

int Quiz::getId() const
{
    return id;
}

const string& Quiz::getName() const
{
    return name;
}

const vector<QuizItem>& Quiz::getItems() const
{
    return items;
}

bool Quiz::getIsReady() const
{
    return isReady;
}