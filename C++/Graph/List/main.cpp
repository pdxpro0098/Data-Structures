#include "Graph.hpp"

int main()
{
    vector<char> vertices = {'A', 'B', 'C', 'D'};
    GRAPH grp(vertices);

    grp.addEdgeDirected('A', 'B');
    grp.addEdgeDirected('A', 'B');
    grp.addEdgeDirected('A', 'C');
    grp.addEdgeDirected('A', 'D');

    grp.printGraph();
    return 0;
}