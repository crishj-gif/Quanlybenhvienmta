#include "Medicine.h"

Medicine::Medicine() {}
Medicine::Medicine(string id, string n, long p, int q) {
    medID = id; name = n; price = p; quantity = q;
}

void Medicine::input() {
    cout << "Nhap ID thuoc: "; getline(cin, medID);
    cout << "Nhap ten thuoc: "; getline(cin, name);
    cout << "Nhap gia: "; cin >> price;
    cout << "Nhap so luong: "; cin >> quantity;
    cin.ignore();
}

void Medicine::display() {
    cout << "Thuoc: " << medID << " - " << name 
         << " | Gia: " << price << " | SL: " << quantity << endl;
}

string Medicine::getID() { return medID; }
string Medicine::getName() { return name; }
int Medicine::getQuantity() { return quantity; }
void Medicine::updateQuantity(int q) { quantity = q; }
long Medicine::getPrice() { return price; }