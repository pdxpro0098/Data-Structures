cmake_minimum_required(VERSION 3.16)
project(CircularLinkedList LANGUAGES C)

add_library(circular_linked_list STATIC src/CLL.c)

target_include_directories(circular_linked_list PUBLIC include)

add_executable(circular_linked_list_demo main.c)
target_link_libraries(circular_linked_list_demo PRIVATE circular_linked_list)