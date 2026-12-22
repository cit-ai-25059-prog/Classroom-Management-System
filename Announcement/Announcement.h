#ifndef ANNOUNCEMENT_H
#define ANNOUNCEMENT_H

#include <iostream>
#include <string>
using namespace std;

class Announcement {
private:
    int announcementID;
    string title;
    string content;
    string date;

public:
    Announcement(int id = 0, string t = "", string c = "", string d = "");

    void displayAnnouncement() const;
    void editAnnouncement(string t, string c, string d);
};

#endif
