cmake_minimum_required(VERSION 4.1)
project(SDL_tutorial)

set(CMAKE_CXX_STANDARD 26)

find_package(SDL3 REQUIRED)

add_executable(SDL_tutorial main.cpp
        # "cpp tutorials/pointers.cpp"
        # "cpp tutorials/Arithmetic/Arithmetic.h"
        # "cpp tutorials/Arithmetic/ArithmeticTypes.cpp"
        # "cpp tutorials/types/typeConversion.cpp"
        # "cpp tutorials/EscapeSequence/EscapeSequence.cpp"
        # "cpp tutorials/initialization/Init.cpp"
        # "cpp tutorials/Scope/Scope.cpp"
        # "cpp tutorials/Reference/Reference.cpp"
        # "cpp tutorials/Pointers/PointersAdvanced.cpp"
        # "cpp tutorials/Qualifiers/Const_.cpp"
        # "cpp tutorials/Qualifiers/Const_.h"
        "cpp tutorials/DS/SalesData.cpp"
        "cpp tutorials/DS/SalesData.h"
        "cpp tutorials/DS/a.h"
        "cpp tutorials/DS/b.h"
        "cpp tutorials/namespace/ns.cpp"
)

target_link_libraries(SDL_tutorial PRIVATE
        SDL3::SDL3
)