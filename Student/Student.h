#ifndef STUDENT_H
#define STUDENT_H

#include "User.h"
#include "Submission.h"
#include <vector>

class Classroom;

class Student : public User {
private:
    int studentNumber;

public:
    Student(int id = 0, string n = "", string e = "", string p = "", int number = 0);

    void displayInfo() const override;
    void viewClassrooms(const vector<Classroom>& classrooms) const;
    void viewAssignments(const vector<Classroom>& classrooms) const;
    void submitAssignment(Submission& submission);
    void viewGrades(const vector<Submission>& submissions) const;
    int getStudentNumber() const;
};

#endif
