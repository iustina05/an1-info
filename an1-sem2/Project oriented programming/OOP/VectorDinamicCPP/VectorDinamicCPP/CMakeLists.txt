cmake_minimum_required(VERSION 3.28.3)
project(VectorDinamicCPP)

# Set the C++ standard
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Compiler flags
set(CMAKE_CXX_FLAGS "-Wall -Wextra")
set(CMAKE_CXX_FLAGS "--coverage -O0 -g ${CMAKE_CXX_FLAGS}")

# Add the executable
add_executable(VectorDinamicCPP main.cpp VectDinSmartPointer.h VectDin.h)

# Include directories
target_include_directories(VectorDinamicCPP PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})