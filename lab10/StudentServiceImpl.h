//
// Created by nimro on 11/16/2026.
//

#ifndef STUDENTSERVICEIMPL_H
#define STUDENTSERVICEIMPL_H

#include "StudentService.h"
#include "GraduationDao.h"

class StudentServiceImpl : public StudentService {
    GraduationDao *dao;
public:
    StudentServiceImpl(GraduationDao *dao) : dao(dao) {}
    virtual bool isEnrolled(int id) const override;
    virtual vector<string> getSubjects(int id) const override;
    virtual double getResultBySubject(int id, const string& subject) const override;
    virtual double getAverage(int id) const override;
    virtual bool isPassed(int id) const override;
};

#endif
