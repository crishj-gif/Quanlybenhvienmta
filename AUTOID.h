#ifndef AUTOID_H
#define AUTOID_H

#include <string>
using namespace std;

class AutoID {
public:
    // Sinh ID dựa trên tiền tố và số lượng hiện tại
    // Ví dụ: "BS", 5 -> "BS6"
    static string getNextID(string prefix, int currentCount);
};

#endif