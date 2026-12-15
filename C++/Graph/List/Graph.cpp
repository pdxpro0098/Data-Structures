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
    if (src == dest)
    {
        return;
    }

    VERTEX *temp = nullptr;
    for (VERTEX *node : this->vertices)
    {
        if (node->name == src)
        {
            temp = node;
            break;
        }
    }

    while (temp->next != nullptr)
    {
        temp = temp->next;
        if (temp->name == dest)
        {
            return;
        }
    }

    VERTEX *newVertex = new VERTEX(dest);
    temp->next = newVertex;
    this->edges++;
}

void GRAPH::addEdgeUnDirected(char src, char dest)
{
    __addEdge(src, dest);
    __addEdge(dest, src);
}

void GRAPH::addEdgeDirected(char src, char dest)
{
    __addEdge(src, dest);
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

    cout << vertex << "->";
    while (temp->next != nullptr)
    {
        temp = temp->next;
        cout << temp->name << "->";
    }
    cout << "null";
    cout << "\n";
}

void GRAPH::printGraph()
{
    for (VERTEX *node : this->vertices)
    {
        printEdges(node->name);
    }
}

int GRAPH::edgesCount()
{
    return this->edges;
}

int GRAPH::vertexCount()
{
    return this->vertices.size();
}
