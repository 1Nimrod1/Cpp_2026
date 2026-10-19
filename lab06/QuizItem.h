//
// Created by nimro on 10/19/2026.
//

#ifndef QUIZITEM_H
#define QUIZITEM_H

#include <string>
#include <vector>

using namespace std;

class QuizItem
{
private:
    static int nextId;
    int id;
    string question;
    vector<string> answers;
    int correctAnswer;

public:
    QuizItem(const string& question, const vector<string>& answers, int correctAnswer);

    void addAnswer(const string& answer);
    void setAnswers(const vector<string>& answers);
    void setCorrectAnswer(int correctAnswer);

    int getId() const;
    const string& getQuestion() const;
    const vector<string>& getAnswers() const;
    int getCorrectAnswer() const;
    bool isCorrect(int answerIndex) const;
};

#endif