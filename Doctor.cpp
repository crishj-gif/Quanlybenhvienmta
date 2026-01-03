#include "Doctor.h"
#include <iostream>

Doctor::Doctor() : Employee() {}

Doctor::Doctor(string id, string name, string dob, string address, string phone, string pos, float sal, string spec)
    : Employee(id, name, dob, address, phone, pos, sal) {
    this->specialty = spec;
}

void Doctor::input() {
    Employee::input(); // Goi nhap cua Employee (bao gom ca Person)
    cout << "Nhap chuyen khoa: ";
    getline(cin, specialty);
}

void Doctor::display() {
    cout << "[BAC SI] ";
    Person::display();
    cout << " | Chuyen khoa: " << specialty 
         << " | Luong cung: " << calcSalary() << endl;
}

string Doctor::getRole() { return "Doctor"; }
string Doctor::getSpecialty() { return specialty; }

long Doctor::calcDoctorSalary(int shifts) {
    // Luong cung + 500k moi ca truc
    return calcSalary() + (shifts * 500000);
}