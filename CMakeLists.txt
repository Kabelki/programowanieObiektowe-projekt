cmake_minimum_required(VERSION 3.10)

project(test)

add_executable(test src/test.cpp src/test_header.cpp)

target_include_directories(test PRIVATE include)