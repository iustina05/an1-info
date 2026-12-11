cmake_minimum_required(VERSION 3.10)
project(MultimeProject)

set(CMAKE_CXX_STANDARD 14)

# Add all source files
set(SOURCES
    App.cpp
    Multime.cpp
    IteratorMultime.cpp
    TestExtins.cpp
    TestScurt.cpp
)

add_executable(MultimeApp ${SOURCES})