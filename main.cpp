#include <iostream>
#include <vector>
#include <string>
#include "User.h"
#include "Student.h"
#include "Teacher.h"
#include "Classroom.h"
#include "Assignment.h"
#include "Submission.h"
#include "Announcement.h"
#include "CourseMaterial.h"
using namespace std;

int main() {
    Teacher teacher(1, "Teacher One", "teacher@mail.com", "123", 101);

    Student student1(2, "Student One", "student1@mail.com", "123", 201);
    Student student2(3, "Student Two", "student2@mail.com", "123", 202);

    vector<Classroom> classrooms;
    vector<Submission> submissions;

    Classroom class1(1, "OOP Class", "Programming", "Object Oriented Programming", teacher.getUserID());
    teacher.createClassroom(classrooms, class1);

    classrooms[0].addStudent(student1.getUserID());
    classrooms[0].addStudent(student2.getUserID());

    Assignment assignment1(1, "OOP Homework", "Solve the required questions", "2026-12-30", 100);
    teacher.createAssignment(classrooms[0], assignment1);

    Announcement announcement1(1, "Welcome", "Welcome to the classroom", "2026-12-22");
    teacher.createAnnouncement(classrooms[0], announcement1);

    CourseMaterial material1(1, "OOP Lecture", "Lecture notes", "lecture1.pdf");
    teacher.addCourseMaterial(classrooms[0], material1);

    submissions.push_back(Submission(1, student1.getUserID(), 1, "My homework answer"));
    submissions[0].submit();

    int choice;
    do {
        cout << "\n===== Classroom Management System =====" << endl;
        cout << "1. Teacher menu" << endl;
        cout << "2. Student menu" << endl;
        cout << "0. Exit" << endl;
        cout << "Choose: ";
        cin >> choice;

        if (choice == 1) {
            int teacherChoice;
            do {
                cout << "\n--- Teacher Menu ---" << endl;
                cout << "1. Display teacher information" << endl;
                cout << "2. Display classrooms" << endl;
                cout << "3. Display submissions" << endl;
                cout << "4. Grade first submission" << endl;
                cout << "0. Back" << endl;
                cout << "Choose: ";
                cin >> teacherChoice;

                if (teacherChoice == 1) {
                    teacher.displayInfo();
                } else if (teacherChoice == 2) {
                    for (size_t i = 0; i < classrooms.size(); i++) {
                        classrooms[i].displayClassroom();
                        classrooms[i].displayStudents();
                    }
                } else if (teacherChoice == 3) {
                    teacher.viewSubmissions(submissions);
                } else if (teacherChoice == 4) {
                    if (!submissions.empty()) {
                        int grade;
                        cout << "Enter grade (0-100): ";
                        cin >> grade;
                        teacher.gradeSubmission(submissions[0], grade);
                    } else {
                        cout << "No submissions available." << endl;
                    }
                }
            } while (teacherChoice != 0);

        } else if (choice == 2) {
            int studentChoice;
            cout << "\nChoose student: 1. Student One  2. Student Two: ";
            cin >> studentChoice;

            Student* currentStudent = (studentChoice == 2) ? &student2 : &student1;

            int menuChoice;
            do {
                cout << "\n--- Student Menu ---" << endl;
                cout << "1. Display student information" << endl;
                cout << "2. View my classrooms" << endl;
                cout << "3. View assignments" << endl;
                cout << "4. View announcements" << endl;
                cout << "5. View course materials" << endl;
                cout << "6. View my submissions and grades" << endl;
                cout << "0. Back" << endl;
                cout << "Choose: ";
                cin >> menuChoice;

                if (menuChoice == 1) {
                    currentStudent->displayInfo();
                } else if (menuChoice == 2) {
                    currentStudent->viewClassrooms(classrooms);
                } else if (menuChoice == 3) {
                    currentStudent->viewAssignments(classrooms);
                } else if (menuChoice == 4) {
                    for (size_t i = 0; i < classrooms.size(); i++)
                        if (classrooms[i].hasStudent(currentStudent->getUserID()))
                            classrooms[i].displayAnnouncements();
                } else if (menuChoice == 5) {
                    for (size_t i = 0; i < classrooms.size(); i++)
                        if (classrooms[i].hasStudent(currentStudent->getUserID()))
                            classrooms[i].displayMaterials();
                } else if (menuChoice == 6) {
                    currentStudent->viewGrades(submissions);
                }
            } while (menuChoice != 0);
        }

    } while (choice != 0);

    cout << "Goodbye." << endl;
    return 0;
}
