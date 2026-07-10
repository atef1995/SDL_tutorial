//
// Created by atefm on 2026-06-14.
//
#include <iostream>

// from book c++ primer fifth edition
void ex2_25() {
    // Exercise 2.25: Determine the types and values of each of the following variables.
    // /*(a)*/ int* ip, *&r = ip;
    // /*(b)*/ int i, *ip = 0;
    /*(c)*/ int* ip, ip2;
    std::cout << ip << ", " << ip2 << std::endl;
}

int main() {
    int iVal = 1024;
    int *pi = &iVal;
    int **ppi = &pi;
    **ppi = 1;

    std::cout << "The value of ival\n"
            << "direct value: " << iVal << "\n"
            << "indirect value: " << *pi << "\n"
            << "doubly indirect value: " << **ppi
            << std::endl;

    int i = 42;
    int *p; // p is a pointer to int
    int *&r = p; // r is a reference to the pointer p
    r = &i;
    *r = 0; // dereferencing r yields i, the object to which p points; changes i to 0
    std::cout << *r << std::endl;
    ex2_25();
}
