//
// Created by nimro on 11/16/2026.
//

#include "GraduationDao.h"

void GraduationDao::enrollStudents(const string &filename) {
    ifstream file(filename);
    if (!file.is_open()) {
        throw runtime_error("Could not open file: " + filename);
    }
    int id;
    string lastName, firstName;
    while (file >> id >> lastName >> firstName) {
        students.emplace(id, Student(id, firstName, lastName));
    }
}

void GraduationDao::readGradesSubject(const string &subject, const string &filename) {
    ifstream file(filename);
    if (!file.is_open()) {
        throw runtime_error("Could not open file: " + filename);
    }
    int id;
    double grade;
    while (file >> id >> grade) {
        auto it = students.find(id);
        if (it != students.end()) {
            it->second.addGrade(subject, grade);
        }
    }
}

void GraduationDao::computeAverage() {
    for (auto& pair : students) {
        pair.second.computeAverage();
    }
}

int GraduationDao::numEnrolled() const {
    return students.size();
}

int GraduationDao::numPassed() const {
    int passed = 0;
    for (const auto& pair : students) {
        if (pair.second.getAverage() >= 6.0) {
            passed++;
        }
    }
    return passed;
}

Student GraduationDao::findById(int id) const {
    return students.at(id);
}

double GraduationDao::getAverageBySubject(const string &subject) const {
    double sum = 0.0;
    int count = 0;
    for (const auto& pair : students) {
        try {
            sum += pair.second.getGrade(subject);
            count++;
        } catch (const out_of_range&) {
        }
    }
    return count > 0 ? sum / count : 0.0;
}
