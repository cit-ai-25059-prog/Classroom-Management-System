#ifndef USER_H
#define USER_H

#include <iostream>
#include <string>
using namespace std;

class User {
protected:
    int userID;
    string name;
    string email;
    string password;

public:
    User(int id = 0, string n = "", string e = "", string p = "");
    virtual ~User();

    virtual void displayInfo() const;
    int getUserID() const;
    string getName() const;
    string getEmail() const;
};

#endif
