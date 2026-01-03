#include "AutoID.h"
#include <string>
#include <iostream>

string AutoID::getNextID(string prefix, int currentCount) {
    // Logic đơn giản: ID = Prefix + (Count + 1)
    // Ví dụ: BN1, BN2...
    string id = prefix + to_string(currentCount + 1);
    return id;
}