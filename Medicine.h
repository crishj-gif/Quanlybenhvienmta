#ifndef MEDICINE_H
#define MEDICINE_H

#include <string>
#include <iostream>
using namespace std;

class Medicine {
private:
    string medID;
    string name;
    long price;
    int quantity;

public:
    Medicine();
    Medicine(string id, string n, long p, int q);

    void input();
    void display();
    
    string getID();
    string getName();
    int getQuantity();
    void updateQuantity(int q);
    long getPrice();
};

#endif