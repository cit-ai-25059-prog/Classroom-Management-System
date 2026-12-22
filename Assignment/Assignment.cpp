#include "Assignment.h"

Assignment::Assignment(int id, string t, string desc, string date, int grade) {
    assignmentID = id;
    title = t;
    description = desc;
    dueDate = date;
    maxGrade = grade;
}

void Assignment::displayAssignment() const {
    cout << "Assignment ID: " << assignmentID << endl;
    cout << "Title: " << title << endl;
    cout << "Description: " << description << endl;
    cout << "Due date: " << dueDate << endl;
    cout << "Maximum grade: " << maxGrade << endl;
}

void Assignment::updateAssignment(string t, string desc, string date, int grade) {
    title = t;
    description = desc;
    dueDate = date;
    maxGrade = grade;
}

int Assignment::getAssignmentID() const {
    return assignmentID;
}

string Assignment::getTitle() const {
    return title;
}

int Assignment::getMaxGrade() const {
    return maxGrade;
}
