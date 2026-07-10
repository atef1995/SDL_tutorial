#include <iostream>
#include "Const_.h"
//
// Created by atefm on 2026-06-15.
//

extern const int bufSize = 1024;

constexpr int i = 42; // type of i is const int
int j = 0;

int get_size() {
    return 64;
}

constexpr int size() {
    return 11;
}

int main() {
    /*// bufSize = 2048; // error

    /*const int i = get_size(); // ok: initialized at run time
    const int j = 42; // ok: initialized at compile time
    // const int k; // error: k is uninitialized const

    int x = 2 + bufSize;
    const int y = j;

    if (bufSize > 0)
            std::cout << "bufSize > 0 :" << bufSize << std::endl;
            #1#

    /*const int ci = 1024;
    const int &r1 = ci; // ok: both reference and underlying object are const#1#
    // r1 = 42; // error: r1 is a reference to const
    // int &r2 = ci; // error: non const reference to a const object

    /*
    int i = 42;
    const int &r1 = i; // we can bind a const int& to a plain int object
    const int &r2 = r1; // ok: r1 is a reference to const
    const int &r3 = r1 * 2; // ok: r3 is a reference to const
    std::cout << "&i: " << &i << " &r1: " << &r1 << " &r2: " << &r2 << " &r3: " << &r3 << " &r1: " << &r1 << std::endl;
    #1#

    /*const int r = 5;
    // int &r4 = r * 2; // error: r4 is a plain, non const reference

    double dval = 3.14;
    const int &ri = dval; // 3

    std::cout << ri << std::endl;#1#
    /*std::cout << "r2:" << r2 << " r3:" << r3 << " r4:" << r4 << " &r4: " << &r4 << " &r: " << &r << " ri:" << ri
    << std::endl;#1#

    /*
    int i = 42;
    int &r1 = i; // r1 bound to i
    const int &r2 = i; // r2 also bound to i; but cannot be used to change i
    r1 = 0; // r1 is not const; i is now 0
    // r2 = 0; // error: r2 is a reference to cons
    #1#


    /*double pi = 3.14;
    double *cptr = &pi;
    *cptr = 42;
    const double *ptr = cptr;
    std::cout << "ptr=" << *ptr << std::endl;

    double newValue = 12.9;
    ptr = &newValue; // ptr changed where it points to

    std::cout << "ptr=" << *ptr << std::endl;
    #1#



    /*int errNum = 404;
    // top-level const to indicate that the pointer itself is a const
    int *const currErr = &errNum; // const pointer to an object of type int
    *currErr = 0; // We can use curErr to change the value of errNum


    const double pi = 3.14;

    // When a pointer can point to a const object, we refer to that const as a low-level const.
    // const pointer to an object of type const double.
    const double *const pip = &pi;
    // *pip = 0; // we cannot use it to change value of pi
    const double *const n = &pi;
    pip = n;
    // std::cout << "curErr: " << currErr << " errNum " << &errNum << " pip: " << pip << " pi: " << &pi << std::endl;

    #1#


    /*
    int i = 0;
    // the pointer itself is const, points to a non const int (cannot change where it points to)
    int *const topLevelConst = &i;
    /*int b = 2;
    *topLevelConst = b; // we can change the value of the object (i) that topLevelConst points to
    topLevelConst = &b; // we cannot change where the pointer points to - switching from i to b
    #2#


    const int ci = 42; // we cannot change ci; const is top-level
    const int *lowLevelConst = &ci;
    const int b = 1;
    // lowLevelConst = &b; // we can change where lowLevelConst points to
    // *lowLevelConst = b; // we cannot change the value of the object (ci) that lowLevelConst points to



    // a const (right-most) pointer (*) to an int that is const (left-most).
    const int *const veryStrictPointer = topLevelConst;


    const int *x = veryStrictPointer; // ok: pointed-to type matches; top-level const in veryStrictPointer is ignored
    int *const p = veryStrictPointer; // error: veryStrictPointer has a low-level const but p doesn't

    int &r = ci; // error: can't bind an ordinary int& to a const int object
    const int &r2 = i; // ok: can bind const int& to plain int
    #1#


    // A constant expression is an expression whose value cannot change and that can be evaluated at compile time

    const int max_files = 20; // max_files is a constant expression
    // const int limit = max_files + 1; // limit is a constant expression
    int staff_size = 27; // staff_size is not a constant expression
    // const int sz = get_size(); // sz is not a constant expression

    constexpr int max = 99;
    constexpr int limit = max + 1; // mf + 1 is a constant expression
    constexpr int sz = size(); // ok only if size is a constexpr function

    // const int *p = nullptr; // p is a pointer to a const int
    constexpr int *q = nullptr; // q is a const pointer to int
    // Like any other constant pointer, a constexpr pointer may point to a const or a non const type
    constexpr int *np = nullptr; // np is a constant pointer to int that is null
    */

    // i and j must be defined outside any function
    constexpr const int *p = &i; // p is a constant pointer to the const int i
    constexpr int *p1 = &j; // p1 is a constant pointer to the int j
}