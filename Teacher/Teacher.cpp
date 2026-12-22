#include "Teacher.h"

Teacher::Teacher(int id, string n, string e, string p, int number)
    : User(id, n, e, p) {
    teacherNumber = number;
}

void Teacher::displayInfo() const {
    User::displayInfo();
    cout << "Teacher number: " << teacherNumber << endl;
}

void Teacher::createClassroom(vector<Classroom>& classrooms, const Classroom& classroom) {
    if (classroom.getTeacherID() == userID) {
        classrooms.push_back(classroom);
        cout << "Classroom created." << endl;
    } else {
        cout << "This classroom has a different teacher ID." << endl;
    }
}

void Teacher::createAssignment(Classroom& classroom, const Assignment& assignment) {
    if (classroom.getTeacherID() == userID) {
        classroom.addAssignment(assignment);
        cout << "Assignment added." << endl;
    } else {
        cout << "You cannot edit this classroom." << endl;
    }
}

void Teacher::createAnnouncement(Classroom& classroom, const Announcement& announcement) {
    if (classroom.getTeacherID() == userID) {
        classroom.addAnnouncement(announcement);
        cout << "Announcement added." << endl;
    } else {
        cout << "You cannot edit this classroom." << endl;
    }
}

void Teacher::addCourseMaterial(Classroom& classroom, const CourseMaterial& material) {
    if (classroom.getTeacherID() == userID) {
        classroom.addCourseMaterial(material);
        cout << "Course material added." << endl;
    } else {
        cout << "You cannot edit this classroom." << endl;
    }
}

void Teacher::viewSubmissions(const vector<Submission>& submissions) const {
    if (submissions.empty()) {
        cout << "No submissions." << endl;
        return;
    }
    for (size_t i = 0; i < submissions.size(); i++) {
        submissions[i].displaySubmission();
        cout << "--------------------" << endl;
    }
}

void Teacher::gradeSubmission(Submission& submission, int grade) {
    if (grade >= 0 && grade <= 100) {
        submission.assignGrade(grade);
        cout << "Grade assigned." << endl;
    } else {
        cout << "Grade must be between 0 and 100." << endl;
    }
}

int Teacher::getTeacherNumber() const {
    return teacherNumber;
}
