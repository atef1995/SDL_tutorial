#include <vector>
#include <string>
#include <iostream>

using std::vector;

int main() {
    vector<int> iVec(3, 4);
    // vector<salesItem> salesVec;
    vector<vector<std::string>> file = {{"aaaaaaaa", "w"}}; // vector whose elements are vector string
    vector<int> v(iVec); // has copy of each element in iVec
    vector<int> vv = iVec; // same as v, vv is a copy of the elements in iVec
    vector<std::string> v2(3); // v2 has 3 copies of a value initialized object
    vector<std::string> v1(3,"aa"); // v1 has 3 elements with value "aa"
    vector<int> v3{2,3,4}; // has many initialized elements
    vector<int> v4 = {2,3,4}; // same as v3

    for (int i = 0; i < v4.size(); ++i) {
        v4[i] = v4[i] + 1;
    }

    for (auto i_vec: v4) {
        std::cout << i_vec << " ";
    }




    vector<std::string> sVec; // default initialization; sVec has no elements
    // vector<std::string> v2("a", "an", "the"); // error
    // give ivec some values
    vector<int> iVec2(iVec); // copy elements of ivec into ivec2
    vector<int> iVec3 = iVec; // copy elements of ivec into ivec3
    // vector<std::string> strVec(iVec2); // error: svec holds strings, not ints
    vector<int> tenInt(10, -1); // ten int elements, each initialized to -1
    vector<std::string> tenStr(10, "hi!"); // ten strings; each element is "hi!"

    // vector<int> vi = 10; // error: must use direct initialization to supply a size
    vector<int> v5(10); // v5 has ten elements with value 0
    vector<int> v6{10}; // v6 has one element with value 10
    vector<int> v7(10, 1); // v7 has ten elements with value 1
    vector<int> v8{10, 1}; // v8 has two elements with values 10 and 1
    vector<std::string> v9{"hi"}; // list initialization: v9 has one element
    //vector<std::string> v10("hi"); // error: can't construct a vector from a string literal
    vector<std::string> v11{10}; // v11 has ten default-initialized elements
    vector<std::string> v13(10); // v13 has ten default-initialized elements
    vector<std::string> v12{10, "hi"}; // v12 has ten elements with value "hi"
    return 0;
}