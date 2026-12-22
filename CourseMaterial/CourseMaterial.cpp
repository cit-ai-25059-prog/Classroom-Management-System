#include "CourseMaterial.h"

CourseMaterial::CourseMaterial(int id, string name, string desc, string file) {
    materialID = id;
    materialName = name;
    description = desc;
    fileName = file;
}

void CourseMaterial::displayMaterial() const {
    cout << "Material ID: " << materialID << endl;
    cout << "Material name: " << materialName << endl;
    cout << "Description: " << description << endl;
    cout << "File name: " << fileName << endl;
}
