cmake_minimum_required(VERSION 3.22)
project(Lab_06)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_CLANG_TIDY "/usr/bin/clang-tidy")
if (CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    add_compile_options(--coverage)
    link_libraries(--coverage)
endif()
add_executable(Lab_06 ../main.cpp
        ../Repository.cpp
        ../Repository.h
        ../Controller.cpp
        ../Controller.h
        ../Console.cpp
        ../Console.h
        ../Biblioteca.cpp
        ../Biblioteca.h
        ../Teste.cpp
        ../Teste.h
        ../Lista.h)
