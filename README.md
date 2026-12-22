# Classroom Management System

## Project Description

The Classroom Management System is a simple C++ console-based application designed to manage virtual classrooms and organize the interaction between teachers and students.

The system allows teachers to manage classrooms, create assignments, publish announcements, add course materials, and review student submissions and grades.

Students can view their enrolled classrooms, check assignments, read announcements, access course materials, submit their assignments, and view their grades.

The project is developed using Object-Oriented Programming (OOP) concepts in C++.

## Classes

The project consists of eight classes:

1. User: The base class that stores common user information such as ID, name, email, and password.
2. Student: Derived from User. Represents a student and provides functions to view classrooms, assignments, submissions, and grades.
3. Teacher: Derived from User. Represents a teacher and provides functions to manage classrooms and their content.
4. Classroom: Stores classroom information and manages enrolled students, assignments, announcements, and course materials.
5. Assignment: Stores assignment information such as title, description, due date, and maximum grade.
6. Submission: Stores student assignment submissions and their grades.
7. Announcement: Stores announcements published in a classroom.
8. CourseMaterial: Stores information about educational materials.

## OOP Concepts Used

- Encapsulation: Using private and protected data members to organize and protect class data.
- Inheritance: Student and Teacher classes inherit common properties and functions from the User class.
- Polymorphism: Using virtual functions and function overriding in the User, Student, and Teacher classes.
- Constructors: Initializing objects when they are created.
- Composition: The Classroom class contains collections of assignments, announcements, and course materials.
- Vectors: Using the C++ vector container to store multiple students, classrooms, and other objects.
- Member Functions: Using class functions to perform different operations.

## Project Structure

Each class is divided into two files:

- ".h" files contain class declarations.
- ".cpp" files contain function implementations.

The project also contains a "main.cpp" file, which includes the main function and runs the application.
