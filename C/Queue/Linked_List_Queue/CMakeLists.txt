cmake_minimum_required(VERSION 3.16)
project(LinkedListQueue LANGUAGES C)

add_library(linked_list_queue STATIC src/Queue.c)

target_include_directories(linked_list_queue PUBLIC include)