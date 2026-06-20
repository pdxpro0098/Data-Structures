cmake_minimum_required(VERSION 3.16)
project(BinaryTree LANGUAGES C)

add_library(binary_tree STATIC src/Binary_Tree.c)

target_include_directories(binary_tree PUBLIC include)

add_executable(binary_tree_demo main.c)
target_link_libraries(binary_tree_demo PRIVATE binary_tree)
