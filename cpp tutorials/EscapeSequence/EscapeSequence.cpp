//
// Created by atefm on 2026-06-12.
//
#include <iostream>

int main() {
    std::cout << "a vertical tab \v backslash \\ carriage return\r content here"
    "\n \t horizontal tab alert\a \" \? \' form feed \f bell \7 'M' \115 another 'M' \x4d "
    "new line: \12 blank \40 Who goes with F\145rgus?\012null \0 after null" << std::endl;
    std::cout << "Hi \x4dO\115!\n" << std::endl;
    char a = 'a';
    wchar_t b = L'a';
    const char e[2] = "a";
    const wchar_t c[2] = L"a";
    long double power = 3.14e1L; // 3.14 * 10^1 = 3.14 * 10 = 31.4
    float f = 1024.0f;
    long double d = 3.14L;
    std::cout << a << b << std::endl;
    std::cout << power << " " << f << " " << d << std::endl;

}
