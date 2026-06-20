cmake_minimum_required(VERSION 3.16)
project(CircularLinkedList LANGUAGES C)

add_library(circular_linked_list STATIC src/CLL.c)

target_include_directories(circular_linked_list PUBLIC include)