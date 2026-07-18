#include "Graph.hpp"

GRAPH::VERTEX::VERTEX(char name)
{
    this->name = name;
    this->next = nullptr;
}

GRAPH::VERTEX *GRAPH::VERTEX::create_vertex(char name)
{
    VERTEX *v = new VERTEX(name);
    return v;
}

GRAPH::GRAPH()
{
    this->edges = 0;
    this->vertices;
}

GRAPH::GRAPH(vector<char> vertices)
{
    this->edges = 0;
    for (char nodeName : vertices)
    {
        VERTEX *v = VERTEX::create_vertex(nodeName);
        this->vertices.push_back(v);
    }
}

void GRAPH::__addEdge(char src, char dest)
{
}

void GRAPH::addNode(char name)
{
    VERTEX *v = VERTEX::create_vertex(name);
    this->vertices.push_back(v);
}

void GRAPH::printHeadList()
{
    for (int i = 0; i < this->vertices.size(); i++)
    {
        std::cout << this->vertices[i]->name << "\n";
    }
}

void GRAPH::printEdges(char vertex)
{
}