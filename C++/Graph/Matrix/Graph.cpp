#include "Graph.hpp"

GRAPH::GRAPH(vector<char> name)
{
    this->edges = 0;
    this->vertices = name;
    this->graph.assign(name.size(), vector<int>(name.size(), 0));
}

GRAPH::GRAPH()
{
    this->edges = 0;
}

void GRAPH::__addEdge(int src, int dest)
{
    this->graph[src][dest] = 1;
}

void GRAPH::addEdgeUnDirected(int src, int dest)
{
    this->graph[src][dest] = 1;
    this->graph[dest][src] = 1;
}

void GRAPH::addEdgeDirected(int src, int dest)
{
    this->graph[src][dest] = 1;
}

void GRAPH::printHeadList()
{
}

void GRAPH::printEdges(int src)
{
}

void GRAPH::printGraph()
{
}