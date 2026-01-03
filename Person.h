#ifndef PERSON_H
#define PERSON_H

#include <string>
#include <iostream>
using namespace std;

class Person {
protected:
    string id;
    string name;
    string dob;     // Ngay sinh dd/mm/yyyy
    string address;
    string phone;

public:
    Person();
    Person(string id, string name, string dob, string address, string phone);
    virtual ~Person();

    // Getter
    string getID();
    string getName();
    string getPhone();
    string getDob() { return dob; }       // Hàm lấy ngày sinh
    string getAddress() { return address; } // Hàm lấy địa chỉ

    // Setter
    void setName(string n);
    void setPhone(string p);

    // Validate
    static bool isValidName(string s);
    static bool isValidDate(string d);
    static bool isValidPhone(string p);

    // Virtual function (Da hinh)
    virtual void input();
    virtual void display();
    virtual string getRole() = 0; // Pure virtual
};

#endif