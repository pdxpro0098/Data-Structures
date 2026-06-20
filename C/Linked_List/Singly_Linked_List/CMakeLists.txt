cmake_minimum_required(VERSION 3.16)
project(SinglyLinkedList LANGUAGES C)

add_library(singly_linked_list STATIC src/SLL.c)

target_include_directories(singly_linked_list PUBLIC include)

add_executable(singly_linked_list_demo main.c)
target_link_libraries(singly_linked_list_demo PRIVATE singly_linked_list)