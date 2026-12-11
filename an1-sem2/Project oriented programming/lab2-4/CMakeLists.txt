cmake_minimum_required(VERSION 3.28.3)
project(Project_oriented_programming C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_FLAGS "-Wall -Wextra")
set(CMAKE_C_FLAGS "--coverage -O0 -g ${CMAKE_CXX_FLAGS}")
add_executable(Project_oriented_programming main.c
        product.h
        product.c
        stock.h
        stock.c
        tests.c
        utils.h
        utils.c
        tests.h)
