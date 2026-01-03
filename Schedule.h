#ifndef SCHEDULE_H
#define SCHEDULE_H

#include <string>
#include <iostream>
using namespace std;

class Schedule {
private:
    string date;      // dd/mm/yyyy
    string doctorID;
    string patientID;
    string roomID;

public:
    Schedule();
    Schedule(string d, string docId, string patId, string rId);

    void display();
    string getDate();
    string getDoctorID();
    string getPatientID();
    string getRoomID();
};

#endif