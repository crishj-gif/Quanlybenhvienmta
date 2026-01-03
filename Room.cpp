#include "Room.h"

Room::Room() {}

Room::Room(string id, string type, bool status) {
    this->roomID = id;
    this->type = type;
    this->isAvailable = status;
}

void Room::input() {
    cout << "Nhap ID phong: "; getline(cin, roomID);
    cout << "Nhap loai phong: "; getline(cin, type);
    isAvailable = true;
}

void Room::display() {
    cout << "Phong: " << roomID << " | Loai: " << type 
         << " | Trang thai: " << (isAvailable ? "Trong" : "Ban") << endl;
}

string Room::getRoomID() { return roomID; }
bool Room::getStatus() { return isAvailable; }
void Room::setStatus(bool status) { isAvailable = status; }
string Room::getType() { return type; }