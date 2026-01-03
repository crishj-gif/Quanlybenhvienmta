#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include "Person.h"

class Employee : public Person {
protected:
    string position; // Vi tri
    float salaryCoeff; // He so luong

public:
    Employee();
    Employee(string id, string name, string dob, string address, string phone, string pos, float sal);
    
    // Override
    void input() override;
    void display() override;
    string getRole() override;

    // Nghiep vu rieng
    long calcSalary(); // Tinh luong co ban
    
    // Getter de luu file
    string getPosition();
    float getSalaryCoeff();
};

#endif