#include "Submission.h"

Submission::Submission(int sid, int stid, int aid, string ans) {
    submissionID = sid;
    studentID = stid;
    assignmentID = aid;
    answer = ans;
    grade = -1;
    status = "Not submitted";
}

void Submission::submit() {
    status = "Submitted";
    cout << "Submission saved." << endl;
}

void Submission::assignGrade(int g) {
    grade = g;
    status = "Graded";
}

void Submission::displaySubmission() const {
    cout << "Submission ID: " << submissionID << endl;
    cout << "Student ID: " << studentID << endl;
    cout << "Assignment ID: " << assignmentID << endl;
    cout << "Answer: " << answer << endl;
    cout << "Status: " << status << endl;
    if (grade >= 0)
        cout << "Grade: " << grade << endl;
    else
        cout << "Grade: Not graded yet" << endl;
}

int Submission::getStudentID() const {
    return studentID;
}

int Submission::getAssignmentID() const {
    return assignmentID;
}
