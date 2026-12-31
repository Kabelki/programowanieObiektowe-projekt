cmake_minimum_required(VERSION 3.12)

project(main)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(main src/main.cpp)
target_include_directories(main PRIVATE include/pr)
target_compile_options(main PRIVATE -Wall -Wextra -Wpedantic)