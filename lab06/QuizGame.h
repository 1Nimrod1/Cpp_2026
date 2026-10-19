//
// Created by nimro on 10/19/2026.
//

#ifndef QUIZGAME_H
#define QUIZGAME_H

#include "User.h"
#include "Quiz.h"

using namespace std;

class QuizGame
{
private:
    User& user;
    const Quiz& quiz;

public:
    QuizGame(User& user, const Quiz& quiz);

    void play();
};

#endif