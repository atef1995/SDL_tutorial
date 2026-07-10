//
// Created by atefm on 2026-06-12.
//
#include <iostream>

int main() {
    bool b = 42; // b is true
    int i = b; // i has value 1i = 3.14; // i has value 3
    double pi = i; // pi has value 3.0
    unsigned char c = -1; // assuming 8-bit chars, c has value 255
    signed char c2 = 256; // assuming 8-bit chars, the value of c2 is undefined

    unsigned u = 10;
    int x = -42;
    std::cout << x + x << std::endl; // prints -84
    std::cout << u + x << std::endl; // if 32-bit ints, prints 4294967264
    
    unsigned u1 = 42, u2 = 10;
    unsigned wrapNum = -32;
    std::cout << u1 - u2 << std::endl; // ok: result is 32
    std::cout << u2 - u1 << std::endl; // ok: but the result will wrap around
    std::cout << wrapNum << std::endl;

    // for (unsigned i = 10; i >= 0; --i) // wrong
    //    std::cout << i << std::endl;

    for (unsigned i = 10; i > 0; --i) // right
        std::cout << i << std::endl;

    unsigned u3 = 11;
    while (u3 > 0) { // to print 0
        --u3;
        std::cout << u3 << std::endl;
    }
}