cmake_minimum_required(VERSION 3.16)
project(LinearArrayQueue LANGUAGES C)

add_library(linear_array_queue STATIC src/Linear_Queue.c)

target_include_directories(linear_array_queue PUBLIC include)

add_executable(linear_array_queue_demo main.c)
target_link_libraries(linear_array_queue_demo PRIVATE linear_array_queue)
