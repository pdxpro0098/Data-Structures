cmake_minimum_required(VERSION 3.16)
project(LinkedListStack LANGUAGES C)

add_library(linked_list_stack STATIC src/Linked_List_Stack.c)

target_include_directories(linked_list_stack PUBLIC include)
