#ifndef DOCTOR_H
#define DOCTOR_H

#include "Employee.h"

class Doctor : public Employee {
private:
    string specialty; // Chuyen khoa

public:
    Doctor();
    Doctor(string id, string name, string dob, string address, string phone, string pos, float sal, string spec);

    void input() override;
    void display() override;
    string getRole() override;

    string getSpecialty();
    
    // Bac si tinh luong them dua tren ca truc (nghiep vu rieng)
    long calcDoctorSalary(int shifts);
};

#endif