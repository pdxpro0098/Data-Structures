cmake_minimum_required(VERSION 3.16)
project(DoubleEndedQueue LANGUAGES C)

add_library(double_ended_queue STATIC src/Double_Ended_Queue.c)

target_include_directories(double_ended_queue PUBLIC include)
