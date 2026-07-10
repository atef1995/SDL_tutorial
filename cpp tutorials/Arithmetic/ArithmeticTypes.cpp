#include <iostream>

#include "../../../../../../Program Files/JetBrains/CLion 2026.1.1/bin/mingw/lib/gcc/x86_64-w64-mingw32/13.1.0/include/c++/ostream"
//
// Created by atefm on 2026-06-12.
//
int main() {
    bool boolean; // NA
    char character; // 8 bits
    wchar_t wideCharacter; // 16 bits
    char16_t unicodeCharacter16; // 16 bits
    char32_t unicodeCharacter32; // 32 bits
    short shortInteger; // 16 bits
    int integer; // 16 bits
    long longInteger; // 32 bits
    long long longerInteger; // 64 bits
    float spfp; // 6 significant digits
    double dpfp; // 10 significant digits
    long double epfp; // 10 significant digits
    signed int signedInt;
    unsigned char unsignedChar;
    signed char signedChar;

    std::cout << "boolean size:" << sizeof(boolean) << std::endl;
    std::cout << "character size:" << sizeof(character) << std::endl;
    std::cout << "wideCharacter size:" << sizeof(wideCharacter) << std::endl;
    std::cout << "unicodeCharacter16 size:" << sizeof(unicodeCharacter16) << std::endl;
    std::cout << "unicodeCharacter32 size:" << sizeof(unicodeCharacter32) << std::endl;
    std::cout << "shortInteger size:" << sizeof(shortInteger) << std::endl;
    std::cout << "integer size:" << sizeof(integer) << std::endl;
    std::cout << "longInteger size:" << sizeof(longInteger) << std::endl;
    std::cout << "longerInteger size:" << sizeof(longerInteger) << std::endl;
    std::cout << "spfp size:" << sizeof(spfp) << std::endl;
    std::cout << "dpfp size:" << sizeof(dpfp) << std::endl;
    std::cout << "signed int size:" << sizeof(signedInt) << std::endl;
    std::cout << "unsigned char size:" << sizeof(unsignedChar) << std::endl;
    std::cout << "signed char size:" << sizeof(signedChar) << std::endl;

}