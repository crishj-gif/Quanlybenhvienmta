#include "Person.h"
#include <cctype>

Person::Person() {}

Person::Person(string id, string name, string dob, string address, string phone) {
    this->id = id;
    this->name = name;
    this->dob = dob;
    this->address = address;
    this->phone = phone;
}

Person::~Person() {}

string Person::getID() { return id; }
string Person::getName() { return name; }
string Person::getPhone() { return phone; }

void Person::setName(string n) { name = n; }
void Person::setPhone(string p) { phone = p; }

// Ham kiem tra ten (khong so, khong ky tu dac biet)
bool Person::isValidName(string s) {
    if (s.empty()) return false;
    for (char c : s) {
        if (!isalpha(c) && c != ' ') return false;
    }
    return true;
}

// Ham kiem tra ngay thang co ban (dd/mm/yyyy)
bool Person::isValidDate(string d) {
    if (d.length() != 10) return false;
    if (d[2] != '/' || d[5] != '/') return false;
    return true; // Kiem tra don gian
}

// Ham kiem tra so dien thoai (chi chua so, do dai 10)
bool Person::isValidPhone(string p) {
    if (p.length() < 9 || p.length() > 11) return false;
    for (char c : p) {
        if (!isdigit(c)) return false;
    }
    return true;
}

void Person::input() {
    // ID se duoc sinh tu dong o lop quan ly
    cout << "Nhap ten: "; 
    getline(cin, name);
    while(!isValidName(name)) {
        cout << "Ten khong hop le (khong so/ky tu la). Nhap lai: ";
        getline(cin, name);
    }

    cout << "Nhap ngay sinh (dd/mm/yyyy): ";
    getline(cin, dob);
    while(!isValidDate(dob)) {
        cout << "Ngay sinh sai dinh dang. Nhap lai: ";
        getline(cin, dob);
    }

    cout << "Nhap dia chi: ";
    getline(cin, address);

    cout << "Nhap SDT: ";
    getline(cin, phone);
    while(!isValidPhone(phone)) {
        cout << "SDT phai la so. Nhap lai: ";
        getline(cin, phone);
    }
}

void Person::display() {
    cout << "ID: " << id << " | Ten: " << name 
         << " | NS: " << dob << " | DC: " << address 
         << " | SDT: " << phone;
}