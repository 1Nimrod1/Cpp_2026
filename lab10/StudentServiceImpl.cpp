//
// Created by nimro on 11/16/2026.
//

#include "StudentServiceImpl.h"

bool StudentServiceImpl::isEnrolled(int id) const {
    try {
        dao->findById(id);
        return true;
    } catch (const out_of_range&) {
        return false;
    }
}

vector<string> StudentServiceImpl::getSubjects(int id) const {
    Student s = dao->findById(id);
    vector<string> subjects;
    for (const auto& pair : s.getGrades()) {
        subjects.push_back(pair.first);
    }
    return subjects;
}

double StudentServiceImpl::getResultBySubject(int id, const string& subject) const {
    Student s = dao->findById(id);
    return s.getGrade(subject);
}

double StudentServiceImpl::getAverage(int id) const {
    Student s = dao->findById(id);
    return s.getAverage();
}

bool StudentServiceImpl::isPassed(int id) const {
    Student s = dao->findById(id);
    return s.getAverage() >= 6.0;
}
