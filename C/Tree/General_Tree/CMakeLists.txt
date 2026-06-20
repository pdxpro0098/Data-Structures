cmake_minimum_required(VERSION 3.16)
project(GeneralTree LANGUAGES C)

add_library(general_tree STATIC src/General_Tree.c)

target_include_directories(general_tree PUBLIC include)
