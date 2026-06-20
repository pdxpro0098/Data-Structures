#include "include/Graph.h"

int main(void) {
    GRAPH graph;
    GRAPH_init(&graph, 4);
    addEdgeDirected(&graph, 0, 1);
    addEdgeDirected(&graph, 0, 2);
    addEdgeDirected(&graph, 1, 3);

    printf("Adjacency matrix:\n");
    printGraph(&graph);

    for (int i = 0; i < graph.vertices; i++) {
        free(graph.graph[i]);
    }
    free(graph.graph);
    return 0;
}
