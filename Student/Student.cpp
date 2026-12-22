#include "Student.h"
#include "Classroom.h"

Student::Student(int id, string n, string e, string p, int number)
    : User(id, n, e, p) {
    studentNumber = number;
}

void Student::displayInfo() const {
    User::displayInfo();
    cout << "Student number: " << studentNumber << endl;
}

void Student::viewClassrooms(const vector<Classroom>& classrooms) const {
    bool found = false;
    for (size_t i = 0; i < classrooms.size(); i++) {
        if (classrooms[i].hasStudent(userID)) {
            classrooms[i].displayClassroom();
            cout << "--------------------" << endl;
            found = true;
        }
    }
    if (!found)
        cout << "You are not enrolled in any classroom." << endl;
}

void Student::viewAssignments(const vector<Classroom>& classrooms) const {
    bool found = false;
    for (size_t i = 0; i < classrooms.size(); i++) {
        if (classrooms[i].hasStudent(userID)) {
            cout << "Classroom ID: " << classrooms[i].getClassID() << endl;
            classrooms[i].displayAssignments();
            found = true;
        }
    }
    if (!found)
        cout << "No classrooms or assignments found." << endl;
}

void Student::submitAssignment(Submission& submission) {
    if (submission.getStudentID() == userID)
        submission.submit();
    else
        cout << "This submission belongs to another student." << endl;
}

void Student::viewGrades(const vector<Submission>& submissions) const {
    bool found = false;
    for (size_t i = 0; i < submissions.size(); i++) {
        if (submissions[i].getStudentID() == userID) {
            submissions[i].displaySubmission();
            cout << "--------------------" << endl;
            found = true;
        }
    }
    if (!found)
        cout << "No submissions found." << endl;
}

int Student::getStudentNumber() const {
    return studentNumber;
}
