#ifndef COURSE_MATERIAL_H
#define COURSE_MATERIAL_H

#include <iostream>
#include <string>
using namespace std;

class CourseMaterial {
private:
    int materialID;
    string materialName;
    string description;
    string fileName;

public:
    CourseMaterial(int id = 0, string name = "", string desc = "", string file = "");

    void displayMaterial() const;
};

#endif
