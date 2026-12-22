#ifndef TEACHER_H
#define TEACHER_H

#include "User.h"
#include "Classroom.h"
#include "Submission.h"
#include <vector>

class Teacher : public User {
private:
    int teacherNumber;

public:
    Teacher(int id = 0, string n = "", string e = "", string p = "", int number = 0);

    void displayInfo() const;
    void createClassroom(vector<Classroom>& classrooms, const Classroom& classroom);
    void createAssignment(Classroom& classroom, const Assignment& assignment);
    void createAnnouncement(Classroom& classroom, const Announcement& announcement);
    void addCourseMaterial(Classroom& classroom, const CourseMaterial& material);
    void viewSubmissions(const vector<Submission>& submissions) const;
    void gradeSubmission(Submission& submission, int grade);
    int getTeacherNumber() const;
};

#endif
