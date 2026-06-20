#include "include/Graph.h"

int main(void) {
    char vertices[] = {'A', 'B', 'C', 'D'};
    GRAPH graph;
    GRAPH_init(&graph, vertices, 4);
    addEdgeUnDirected(&graph, 'A', 'B');
    addEdgeUnDirected(&graph, 'A', 'C');
    addEdgeUnDirected(&graph, 'B', 'D');

    printf("Adjacency list:\n");
    printGraph(&graph);

    for (int i = 0; i < graph.vertices; i++) {
        VERTEX *vertex = graph.heads[i].next;
        while (vertex != NULL) {
            VERTEX *next = vertex->next;
            free(vertex);
            vertex = next;
        }
    }
    free(graph.heads);
    return 0;
}
