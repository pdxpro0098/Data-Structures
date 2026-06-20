cmake_minimum_required(VERSION 3.16)
project(BinaryTree LANGUAGES C)

add_library(binary_tree STATIC src/Binary_Tree.c)

target_include_directories(binary_tree PUBLIC include)
