#include "Patient.h"
#include <iostream>

Patient::Patient() : Person() {}

Patient::Patient(string id, string name, string dob, string address, string phone, string diag, string blood)
    : Person(id, name, dob, address, phone) {
    this->diagnosis = diag;
    this->bloodType = blood;
}

void Patient::input() {
    Person::input();
    cout << "Nhap chan doan benh ban dau: ";
    getline(cin, diagnosis);
    cout << "Nhap nhom mau: ";
    getline(cin, bloodType);
}

void Patient::display() {
    cout << "[BENH NHAN] ";
    Person::display();
    cout << " | Benh: " << diagnosis << " | Nhom mau: " << bloodType << endl;
}

string Patient::getRole() { return "Patient"; }

string Patient::getDiagnosis() { return diagnosis; }
string Patient::getBloodType() { return bloodType; }
void Patient::setDiagnosis(string d) { diagnosis = d; }