cmake_minimum_required(VERSION 3.16)
project(BinarySearchTree LANGUAGES C)

add_library(binary_search_tree STATIC src/BST.c)

target_include_directories(binary_search_tree PUBLIC include)

add_executable(binary_search_tree_demo main.c)
target_link_libraries(binary_search_tree_demo PRIVATE binary_search_tree)
