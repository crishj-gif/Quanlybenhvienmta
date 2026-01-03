#include "Schedule.h"
#include <iostream> // Them thu vien iostream truc tiep
#include <string>   // Them thu vien string truc tiep

using namespace std;

Schedule::Schedule() {
    // Constructor mac dinh
}

Schedule::Schedule(string d, string docId, string patId, string rId) {
    this->date = d;
    this->doctorID = docId;
    this->patientID = patId;
    this->roomID = rId;
}

void Schedule::display() {
    // Dam bao cout va endl da duoc khai bao tu iostream
    cout << "Ngay: " << date 
         << " | BS: " << doctorID 
         << " | BN: " << patientID 
         << " | Phong: " << roomID << endl;
}

string Schedule::getDate() { return date; }
string Schedule::getDoctorID() { return doctorID; }
string Schedule::getPatientID() { return patientID; }
string Schedule::getRoomID() { return roomID; }