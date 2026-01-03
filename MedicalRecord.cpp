#include "MedicalRecord.h"
#include <iostream>

MedicalRecord::MedicalRecord() {}
MedicalRecord::MedicalRecord(string rId, string pId, string dId, string det) {
    recordID = rId; patientID = pId; doctorID = dId; details = det;
}

void MedicalRecord::display() {
    cout << "Ho so: " << recordID 
         << " | BN: " << patientID 
         << " | BS: " << doctorID 
         << " | Ket qua: " << details << endl;
}