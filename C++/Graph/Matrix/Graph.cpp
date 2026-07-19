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

void GRAPH::__addEdge(char src, char dest)
{
}

void GRAPH::addEdgeUnDirected(char src, char dest)
{
}

void GRAPH::addEdgeDirected(char src, char dest)
{
}

void GRAPH::printHeadList()
{
}
void GRAPH::printEdges(char)
{
}

void GRAPH::printGraph()
{
}