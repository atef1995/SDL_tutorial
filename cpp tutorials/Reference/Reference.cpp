#include <iostream>
//
// Created by atefm on 2026-06-13.
//
int main() {
    // A reference is not an object. Instead, a reference is
    // just another name for an already existing object.

    int iVal = 1024;
    int &refVal = iVal; // refVal refers to (is another name for) iVal
    std::cout << refVal << std::endl;
    refVal = 2;
    std::cout << refVal << ", " << iVal << std::endl;
    // int &refVal2; // error: a reference must be initialized


    refVal++;
    std::cout << refVal << ", " << iVal << ", " << std::endl;


    int &refVal3 = refVal; // bound to iVal the original object
    std::cout << &refVal << " " << &refVal3 << " " << &iVal << std::endl;
    int ii = refVal; // same as int ii = iVal, like copying and pasting a text to another document
    refVal3++;
    std::cout << refVal3 << ", " << iVal << ", " << ii << std::endl;

    int i = refVal; // copies the value of refVal to i
    int i1 = 1024, i2 = 2048;
    int &r = i, r2 = i2;
    int i3 = 1024, &ri = i3;
    int &r3 = i3, &r4 = i2;

    // int &refVal4 = 10; // error: initializer must be an object
    double dval = 3.14;
    double &refVal5 = dval; // error: initializer must be an int object
}