cmake_minimum_required(VERSION 3.16)
project(Linked_List LANGUAGES C)

add_executable(main
    main.c
    src/DCLL.c
)

target_include_directories(main PRIVATE include)