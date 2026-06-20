cmake_minimum_required(VERSION 3.16)
project(AdjacencyListGraph LANGUAGES C)

add_library(graph_list STATIC src/Graph.c)

target_include_directories(graph_list PUBLIC include)
