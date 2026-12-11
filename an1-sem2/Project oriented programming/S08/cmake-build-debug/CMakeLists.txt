cmake_minimum_required(VERSION 3.22)
project(../S08/Lab_06)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_CLANG_TIDY "/usr/bin/clang-tidy")
add_executable(Lab_06 ../S08/Lab_06/main.cpp
        ../S08/Lab_06/Repository.cpp
        ../S08/Lab_06/Repository.h
        ../S08/Lab_06/Controller.cpp
        ../S08/Lab_06/Controller.h
        ../S08/Lab_06/Console.cpp
        ../S08/Lab_06/Console.h
        ../S08/Lab_06/Biblioteca.cpp
        ../S08/Lab_06/Biblioteca.h
        ../S08/Lab_06/Teste.cpp
        ../S08/Lab_06/Teste.h
        ../S08/Lab_06/Undo.h
)
