cmake_minimum_required(VERSION 3.10)

project(oving1)

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -std=c++1y -Wall -Wextra")

add_executable(o1 o1.cpp
        test.cpp)