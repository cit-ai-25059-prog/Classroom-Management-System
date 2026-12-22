#ifndef ASSIGNMENT_H
#define ASSIGNMENT_H

#include <iostream>
#include <string>
using namespace std;

class Assignment {
private:
    int assignmentID;
    string title;
    string description;
    string dueDate;
    int maxGrade;

public:
    Assignment(int id = 0, string t = "", string desc = "",
               string date = "", int grade = 100);

    void displayAssignment() const;
    void updateAssignment(string t, string desc, string date, int grade);
    int getAssignmentID() const;
    string getTitle() const;
    int getMaxGrade() const;
};

#endif
