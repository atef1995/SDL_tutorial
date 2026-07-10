//
// Created by atefm on 2026-06-21.
//
typedef double wages; // wages is a synonym for double
typedef wages base, *p; // base is a synonym for double, p for double*

class Sales_item{};
using SI = Sales_item; // SI is a synonym for Sales_item

wages weekly;
SI item;

// Declarations that use type aliases that represent compound types and const can yield surprising results. For example,
// the following declarations use the type pstring, which is an alias for the the type char*:
typedef char *pstring;
const pstring cstr = 0; // cstr is a constant pointer to char
const pstring *ps; // ps is a pointer to a constant pointer to char
