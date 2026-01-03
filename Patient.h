#ifndef PATIENT_H
#define PATIENT_H

#include "Person.h"

class Patient : public Person {
private:
    string diagnosis; // Chan doan benh
    string bloodType; // Nhom mau

public:
    Patient();
    Patient(string id, string name, string dob, string address, string phone, string diag, string blood);

    void input() override;
    void display() override;
    string getRole() override;

    string getDiagnosis();
    string getBloodType();
    void setDiagnosis(string d);
};

#endif