cmake_minimum_required(VERSION 4.0)
project(Clion_pliki C)

set(CMAKE_C_STANDARD 11)

add_executable(Clion_pliki main.c
        letter_changer.h
        letter_changer.c
)
