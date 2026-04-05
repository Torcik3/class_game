cmake_minimum_required(VERSION 4.1)
project(class_game)

set(CMAKE_CXX_STANDARD 20)

add_executable(class_game main.cpp
        src/Entity.cpp
        src/include/Entity.h
        src/Warrior.cpp
        src/include/Warrior.h)
