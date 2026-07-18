#include "Graph.hpp"

int main()
{
    vector<char> vertices = {'A', 'B', 'C', 'D'};
    GRAPH grp(vertices);

    grp.__addEdge('A', 'B');
    grp.__addEdge('A', 'C');
    grp.__addEdge('A', 'D');

    grp.printEdges('A');
    return 0;
}