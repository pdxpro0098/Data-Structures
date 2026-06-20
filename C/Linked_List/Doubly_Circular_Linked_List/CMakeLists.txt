cmake_minimum_required(VERSION 3.16)
project(DoublyCircularLinkedList LANGUAGES C)

add_library(doubly_circular_linked_list STATIC src/DCLL.c)

target_include_directories(doubly_circular_linked_list PUBLIC include)