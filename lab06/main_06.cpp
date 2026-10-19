#include <iostream>
#include "QuizItem.h"
#include "Quiz.h"
#include "User.h"
#include "QuizGame.h"

using namespace std;

int main() {
    QuizItem q1("Mennyi 2 + 2?", {"3", "4", "5", "6"}, 1);
    QuizItem q2("Mi Magyarorszag fovarosa?", {"Debrecen", "Szeged", "Budapest", "Pecs"}, 2);
    QuizItem q3("Melyik kulcsszo szolgal osztaly letrehozasara C++-ban?", {"struct", "class", "object"}, 1);
    q3.addAnswer("def");

    Quiz cppQuiz("Alapveto Kviz");
    cppQuiz.addItem(q1);
    cppQuiz.addItem(q2);
    cppQuiz.addItem(q3);
    cppQuiz.finalize();

    User player("Kiss Janos");

    QuizGame game(player, cppQuiz);
    game.play();

    player.printResults();

    return 0;
}