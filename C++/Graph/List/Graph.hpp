#include <iostream>
#include <vector>

using std::cout;
using std::vector;

class GRAPH
{
private:
    class VERTEX
    {
    public:
        char name;
        VERTEX *next;

        VERTEX(char);
        static VERTEX *create_vertex(char);
    };

    vector<VERTEX *> vertices;
    int edges;
    void __addEdge(char, char);

public:
    GRAPH(vector<char>);
    GRAPH();
    void addEdgeUnDirected(char, char);
    void addEdgeDirected(char, char);
    void addNode(char);
    void printHeadList();
    void printEdges(char);
    void printGraph();
    void BFS();
    void DFS();
    int edgesCount();
    int vertexCount();
};