cmake_minimum_required(VERSION 4.2)
project(CppEnums)

set(CMAKE_CXX_STANDARD 26)

add_executable(CppEnums main.cpp
        headers/global_enum.h
        headers/scoped_enum.h)
