cmake_minimum_required(VERSION 3.16)
project(AdjacencyMatrixGraph LANGUAGES C)

add_library(graph_matrix STATIC src/Graph.c)

target_include_directories(graph_matrix PUBLIC include)

add_executable(graph_matrix_demo main.c)
target_link_libraries(graph_matrix_demo PRIVATE graph_matrix)
