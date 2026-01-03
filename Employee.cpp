#include "Employee.h"
#include <iostream>

Employee::Employee() : Person() {}

Employee::Employee(string id, string name, string dob, string address, string phone, string pos, float sal)
    : Person(id, name, dob, address, phone) {
    this->position = pos;
    this->salaryCoeff = sal;
}

void Employee::input() {
    Person::input();
    cout << "Nhap vi tri cong viec: ";
    getline(cin, position);
    cout << "Nhap he so luong: ";
    cin >> salaryCoeff;
    cin.ignore();
}

void Employee::display() {
    Person::display();
    cout << " | Vi tri: " << position 
         << " | He so luong: " << salaryCoeff 
         << " | Luong thuc nhan: " << calcSalary() << " VND" << endl;
}

string Employee::getRole() { return "Employee"; }

long Employee::calcSalary() {
    // Luong co ban mac dinh la 5.000.000
    return (long)(5000000 * salaryCoeff);
}

string Employee::getPosition() { return position; }
float Employee::getSalaryCoeff() { return salaryCoeff; }