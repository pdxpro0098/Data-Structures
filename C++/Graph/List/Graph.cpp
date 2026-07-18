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
    VERTEX *newVertex = VERTEX::create_vertex(name);
    this->vertices.push_back(newVertex);
}

void GRAPH::printHeadList()
{
    for (VERTEX *node : this->vertices)
    {
        cout << node->name << "\n";
    }
}

void GRAPH::printEdges(char vertex)
{
    VERTEX *temp;
    for (VERTEX *node : this->vertices)
    {
        if (node->name == vertex)
        {
            temp = node;
        }
    }

    while (temp->next != nullptr)
    {
        cout << temp->name << "\n";
        temp = temp->next;
    }
}

int GRAPH::vertexCount()
{
    return this->vertices.size();
}
