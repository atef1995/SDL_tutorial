//
// Created by atefm on 2026-06-22.
//
// Hey, what type would this expression produce if I actually ran it? Give me that type, but don't actually run the code.

#include <iostream>
#include <typeinfo>
#include <cxxabi.h>
#include <memory>

template <typename T>
std::string demangledTypeName(const T& obj) {
    int status;
    std::unique_ptr<char, void(*)(void*)> demangled(
    abi::__cxa_demangle(typeid(obj).name(), nullptr, nullptr, &status), std::free);
    return (status == 0) ? demangled.get() : typeid(obj).name();
}


auto calculateBonus(int salary) {
    return salary * 0.10;
}


int main() {
    decltype(calculateBonus(1000)) sum; // sum has whatever the expression returns
    std::cout << demangledTypeName(sum) << " " << sum << std::endl;

    const int ci = 0, &cj = ci;
    decltype(ci) x = 0; // x has type const int
    decltype(cj) c = x; // c has type const int& and is bound to x
    decltype(cj) z = ci; // error: z is a reference and must be initialized










    // Because cj is a reference, decltype(cj) is a reference type. Like any other reference, z must be initialized.
    // It is worth noting that decltype is the
    // only context in which a variable defined as a reference is not treated as a synonym for the object to which it refers.

    // decltype of an expression can be a reference type
    int i = 42, *p = &i, &r = i;
    decltype(p) c1 = nullptr; // error: c is int& and must be initialized
    // decltype of a parenthesized variable is always a reference

    decltype(i) d; // error: d is int& and must be initialized



    // Remember that decltype((variable)) (note, double parentheses) is always a reference type, but decltype(variable) is a reference type only if variable is a reference.
}