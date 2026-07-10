#include <iostream>
//
// Created by atefm on 2026-06-13.
//
int main() {
    double price = 109.99, discount = price * 0.16;
    std::cout << discount << std::endl;

    int units_sold1{0}; // list initialization
    int units_sold2(0);
    int units_sold3 = {0};
    int units_sold4 = 0;

    long double ld = 3.1415926536;
    // int a{ld}, b = {ld}; // error: narrowing conversion required
    int c(ld), d = ld; // ok: but value will be truncated
    int i;
    std::cin >> i;
    std::cout << i << std::endl;
    extern double y; // declare but not defined
    extern double z = 3.1416; // error to provide initializer on an extern
    double wage; // declare and define
    std::string local_string;
    std::cout << wage << ", " << local_string << std::endl;
    double salary = wage = 9999.99;
    int x = 3.14;
    std::cout << x << std::endl;
}