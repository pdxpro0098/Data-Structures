cmake_minimum_required(VERSION 3.16)
project(ArrayStack LANGUAGES C)

add_library(array_stack STATIC src/Array_Stack.c)

target_include_directories(array_stack PUBLIC include)
