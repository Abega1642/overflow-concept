cmake_minimum_required(VERSION 3.30)
project(overflow C)

set(CMAKE_C_STANDARD 11)

add_executable(overflow src/main.c
        src/integerOverflow.c
        src/includes/integerOverflow.h)
