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

void GRAPH::addNode(char name)
{
    for (char vertex : vertices)
    {
        if (vertex == name)
        {
            return;
        }
    }

    this->vertices.push_back(name);

    this->graph.insert(this->graph.begin(), std::vector<int>(vertexCount(), 0));

    for (vector<int> &row : this->graph)
    {
        row.push_back(0);
    }
}

void GRAPH::addEdgeDirected(int src, int dest)
{
    this->graph[src][dest] = 1;
}

void GRAPH::printHeadList()
{
    for (char name : this->vertices)
    {
        cout << name << " ";
    }
}

void GRAPH::printEdges(int src)
{
}

void GRAPH::printGraph()
{
    printHeadList();
    cout << "\n";
    for (int i = 0; i < vertexCount(); i++)
    {
        cout << vertices[i];
        for (int j = 0; j < vertexCount(); j++)
        {
            cout << this->graph[i][j] << " ";
        }
        cout << "\n";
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