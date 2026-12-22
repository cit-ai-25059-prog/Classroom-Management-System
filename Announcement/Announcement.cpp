#include "Announcement.h"

Announcement::Announcement(int id, string t, string c, string d) {
    announcementID = id;
    title = t;
    content = c;
    date = d;
}

void Announcement::displayAnnouncement() const {
    cout << "Announcement ID: " << announcementID << endl;
    cout << "Title: " << title << endl;
    cout << "Content: " << content << endl;
    cout << "Date: " << date << endl;
}

void Announcement::editAnnouncement(string t, string c, string d) {
    title = t;
    content = c;
    date = d;
}
