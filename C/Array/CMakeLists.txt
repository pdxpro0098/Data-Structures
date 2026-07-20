cmake_minimum_required(VERSION 3.16)
project(Array LANGUAGES C)

add_executable(main
    main.c
    src/Array.c
    src/Array_Functions.c
)

target_include_directories(main PRIVATE include)