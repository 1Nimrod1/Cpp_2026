//
// Created by nimro on 10/19/2026.
//

#include "QuizGame.h"
#include <iostream>

using namespace std;

QuizGame::QuizGame(User& user, const Quiz& quiz): user(user), quiz(quiz){}

void QuizGame::play()
{
    if (!quiz.getIsReady())
    {
        cout << "A kviz meg nincs lezarva (finalize), nem indithato el!\n";
        return;
    }

    const auto& items = quiz.getItems();
    if (items.empty())
    {
        cout << "A kviz nem tartalmaz kerdeseket!\n";
        return;
    }

    cout << "=== Kviz inditasa: " << quiz.getName() << " ===\n";
    cout << "Jatekos: " << user.getName() << "\n\n";

    int correctCount = 0;

    for (size_t i = 0; i < items.size(); ++i)
    {
        const QuizItem& item = items[i];
        cout << (i + 1) << ". kerdes: " << item.getQuestion() << "\n";

        const auto& answers = item.getAnswers();
        for (size_t j = 0; j < answers.size(); ++j)
        {
            cout << "  " << j << ") " << answers[j] << "\n";
        }

        int userAnswer = -1;
        cout << "Valaszod (index): ";
        cin >> userAnswer;

        if (item.isCorrect(userAnswer))
        {
            cout << "Helyes!\n\n";
            ++correctCount;
        }
        else
        {
            cout << "Hibas! A helyes valasz indexe: " << item.getCorrectAnswer() << "\n\n";
        }
    }

    double percentage = (static_cast<double>(correctCount) / items.size()) * 100.0;
    cout << "=== Kviz vege! Elert eredmeny: " << percentage << "% ===\n\n";

    user.addResult(quiz.getId(), percentage);
}