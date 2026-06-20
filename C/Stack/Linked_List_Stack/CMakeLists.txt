cmake_minimum_required(VERSION 3.16)
project(LinkedListStack LANGUAGES C)

add_library(linked_list_stack STATIC src/Linked_List_Stack.c)

target_include_directories(linked_list_stack PUBLIC include)

add_executable(linked_list_stack_demo main.c)
target_link_libraries(linked_list_stack_demo PRIVATE linked_list_stack)
