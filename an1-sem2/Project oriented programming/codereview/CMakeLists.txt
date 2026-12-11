cmake_minimum_required(VERSION 3.30)
project(codereview)

set(CMAKE_CXX_STANDARD 20)

add_executable(codereview main.c
        UI.c
        Cheltuiala.c
        Controller.c
        UI.h
        Controller.h
        Cheltuiala.h)
