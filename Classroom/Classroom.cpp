#include "Classroom.h"

Classroom::Classroom(int id, string name, string sub, string desc, int tid) {
    classID = id;
    className = name;
    subject = sub;
    description = desc;
    teacherID = tid;
}

void Classroom::addStudent(int studentID) {
    if (!hasStudent(studentID)) {
        studentIDs.push_back(studentID);
        cout << "Student added to classroom." << endl;
    } else {
        cout << "Student is already in this classroom." << endl;
    }
}

void Classroom::removeStudent(int studentID) {
    for (size_t i = 0; i < studentIDs.size(); i++) {
        if (studentIDs[i] == studentID) {
            studentIDs.erase(studentIDs.begin() + i);
            cout << "Student removed." << endl;
            return;
        }
    }
    cout << "Student not found." << endl;
}

void Classroom::displayClassroom() const {
    cout << "Classroom ID: " << classID << endl;
    cout << "Class name: " << className << endl;
    cout << "Subject: " << subject << endl;
    cout << "Description: " << description << endl;
    cout << "Teacher ID: " << teacherID << endl;
    cout << "Number of students: " << studentIDs.size() << endl;
}

void Classroom::displayStudents() const {
    cout << "Students IDs in " << className << ":" << endl;
    if (studentIDs.empty()) {
        cout << "No students." << endl;
        return;
    }
    for (size_t i = 0; i < studentIDs.size(); i++)
        cout << studentIDs[i] << endl;
}

void Classroom::addAssignment(const Assignment& a) {
    assignments.push_back(a);
}

void Classroom::addAnnouncement(const Announcement& a) {
    announcements.push_back(a);
}

void Classroom::addCourseMaterial(const CourseMaterial& m) {
    materials.push_back(m);
}

void Classroom::displayAssignments() const {
    if (assignments.empty()) {
        cout << "No assignments in this classroom." << endl;
        return;
    }
    for (size_t i = 0; i < assignments.size(); i++) {
        assignments[i].displayAssignment();
        cout << "--------------------" << endl;
    }
}

void Classroom::displayAnnouncements() const {
    if (announcements.empty()) {
        cout << "No announcements." << endl;
        return;
    }
    for (size_t i = 0; i < announcements.size(); i++) {
        announcements[i].displayAnnouncement();
        cout << "--------------------" << endl;
    }
}

void Classroom::displayMaterials() const {
    if (materials.empty()) {
        cout << "No course materials." << endl;
        return;
    }
    for (size_t i = 0; i < materials.size(); i++) {
        materials[i].displayMaterial();
        cout << "--------------------" << endl;
    }
}

int Classroom::getClassID() const {
    return classID;
}

int Classroom::getTeacherID() const {
    return teacherID;
}

bool Classroom::hasStudent(int studentID) const {
    for (size_t i = 0; i < studentIDs.size(); i++)
        if (studentIDs[i] == studentID)
            return true;
    return false;
}

const vector<Assignment>& Classroom::getAssignments() const {
    return assignments;
}
