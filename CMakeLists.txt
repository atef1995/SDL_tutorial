cmake_minimum_required(VERSION 4.1)
project(SDL_tutorial)

set(CMAKE_CXX_STANDARD 26)

find_package(SDL3 REQUIRED)

add_executable(SDL_tutorial main.cpp)

target_link_libraries(SDL_tutorial PRIVATE SDL3::SDL3)