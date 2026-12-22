#ifndef CLASSROOM_H
#define CLASSROOM_H

#include <iostream>
#include <string>
#include <vector>
#include "Assignment.h"
#include "Announcement.h"
#include "CourseMaterial.h"
using namespace std;

class Classroom {
private:
    int classID;
    string className;
    string subject;
    string description;
    int teacherID;
    vector<int> studentIDs;
    vector<Assignment> assignments;
    vector<Announcement> announcements;
    vector<CourseMaterial> materials;

public:
    Classroom(int id = 0, string name = "", string sub = "",
              string desc = "", int tid = 0);

    void addStudent(int studentID);
    void removeStudent(int studentID);
    void displayClassroom() const;
    void displayStudents() const;

    void addAssignment(const Assignment& a);
    void addAnnouncement(const Announcement& a);
    void addCourseMaterial(const CourseMaterial& m);

    void displayAssignments() const;
    void displayAnnouncements() const;
    void displayMaterials() const;

    int getClassID() const;
    int getTeacherID() const;
    bool hasStudent(int studentID) const;
    const vector<Assignment>& getAssignments() const;
};

#endif
