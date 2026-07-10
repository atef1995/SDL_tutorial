#include <iostream>
//
// Created by atefm on 2026-06-13.
//
int reused = 1;
int main() {
    int unique = 0;
    std::cout << unique << " " << reused << std::endl;
    int reused = 2; // local variable function scope
    std::cout << unique << " " << reused << std::endl;
    std::cout << unique << " " << ::reused << std::endl; // global reused

    int i = 100, sum = 0;
    for (int i = 0; i != 10; ++i)
        sum += i;
    std::cout << i << " " << sum << std::endl;

}