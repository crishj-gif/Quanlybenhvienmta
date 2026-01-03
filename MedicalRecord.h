#ifndef MEDICALRECORD_H
#define MEDICALRECORD_H

#include <string>
using namespace std;

class MedicalRecord {
private:
    string recordID;
    string patientID;
    string doctorID;
    string details;

public:
    MedicalRecord();
    MedicalRecord(string rId, string pId, string dId, string det);
    void display();
};

#endif