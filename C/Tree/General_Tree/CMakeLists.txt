cmake_minimum_required(VERSION 3.16)
project(GeneralTree LANGUAGES C)

add_library(general_tree STATIC src/General_Tree.c)

target_include_directories(general_tree PUBLIC include)

add_executable(general_tree_demo main.c)
target_link_libraries(general_tree_demo PRIVATE general_tree)
