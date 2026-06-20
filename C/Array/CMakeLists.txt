cmake_minimum_required(VERSION 3.16)
project(CArray LANGUAGES C)

add_library(array STATIC
    src/Array.c
    src/Array_Functions.c
)

target_include_directories(array PUBLIC include)

add_executable(array_demo main.c)
target_link_libraries(array_demo PRIVATE array)