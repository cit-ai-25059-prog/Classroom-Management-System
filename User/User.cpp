#include "User.h"

User::User(int id, string n, string e, string p) {
    userID = id;
    name = n;
    email = e;
    password = p;
}

User::~User() {
}

void User::displayInfo() const {
    cout << "ID: " << userID << endl;
    cout << "Name: " << name << endl;
    cout << "Email: " << email << endl;
}

int User::getUserID() const {
    return userID;
}

string User::getName() const {
    return name;
}

string User::getEmail() const {
    return email;
}
