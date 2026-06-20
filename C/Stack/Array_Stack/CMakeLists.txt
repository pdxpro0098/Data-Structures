cmake_minimum_required(VERSION 3.16)
project(ArrayStack LANGUAGES C)

add_library(array_stack STATIC src/Array_Stack.c)

target_include_directories(array_stack PUBLIC include)

add_executable(array_stack_demo main.c)
target_link_libraries(array_stack_demo PRIVATE array_stack)
