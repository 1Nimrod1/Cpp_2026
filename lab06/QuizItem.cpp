//
// Created by nimro on 10/19/2026.
//

#include "QuizItem.h"

using namespace std;

int QuizItem::nextId = 0;

QuizItem::QuizItem(const string& question, const vector<string>& answers, int correctAnswer)
    : id(++nextId), question(question), answers(answers), correctAnswer(correctAnswer){}

void QuizItem::addAnswer(const string& answer)
{
    answers.push_back(answer);
}

void QuizItem::setAnswers(const vector<string>& answers)
{
    this->answers = answers;
}

void QuizItem::setCorrectAnswer(int correctAnswer)
{
    this->correctAnswer = correctAnswer;
}

int QuizItem::getId() const
{
    return id;
}

const string& QuizItem::getQuestion() const
{
    return question;
}

const vector<string>& QuizItem::getAnswers() const
{
    return answers;
}

int QuizItem::getCorrectAnswer() const
{
    return correctAnswer;
}

bool QuizItem::isCorrect(int answerIndex) const
{
    return answerIndex == correctAnswer;
}