cmake_minimum_required(VERSION 3.16)
project(DoublyLinkedList LANGUAGES C)

add_library(doubly_linked_list STATIC src/DLL.c)

target_include_directories(doubly_linked_list PUBLIC include)

add_executable(doubly_linked_list_demo main.c)
target_link_libraries(doubly_linked_list_demo PRIVATE doubly_linked_list)