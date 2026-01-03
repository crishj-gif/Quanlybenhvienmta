#ifndef ROOM_H
#define ROOM_H

#include <string>
#include <iostream>
using namespace std;

class Room {
private:
    string roomID;
    string type; // Phong kham, Phong mo, Phong hoi suc
    bool isAvailable;

public:
    Room();
    Room(string id, string type, bool status);

    void input();
    void display();

    string getRoomID();
    bool getStatus();
    void setStatus(bool status);
    string getType();
};

#endif