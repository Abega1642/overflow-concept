cmake_minimum_required(VERSION 3.30)
project(overflow C)

set(CMAKE_C_STANDARD 11)

add_executable(overflow main.c
        integerOverflow.c
        includes/integerOverflow.h)
