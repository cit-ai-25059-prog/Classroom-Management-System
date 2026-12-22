#ifndef SUBMISSION_H
#define SUBMISSION_H

#include <iostream>
#include <string>
using namespace std;

class Submission {
private:
    int submissionID;
    int studentID;
    int assignmentID;
    string answer;
    int grade;
    string status;

public:
    Submission(int sid = 0, int stid = 0, int aid = 0, string ans = "");

    void submit();
    void assignGrade(int g);
    void displaySubmission() const;
    int getStudentID() const;
    int getAssignmentID() const;
};

#endif
