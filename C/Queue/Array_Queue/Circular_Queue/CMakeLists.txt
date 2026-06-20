cmake_minimum_required(VERSION 3.16)
project(CircularArrayQueue LANGUAGES C)

add_library(circular_array_queue STATIC src/Circular_Queue.c)

target_include_directories(circular_array_queue PUBLIC include)

add_executable(circular_array_queue_demo main.c)
target_link_libraries(circular_array_queue_demo PRIVATE circular_array_queue)
