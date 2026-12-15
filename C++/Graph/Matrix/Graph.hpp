#include <iostream>
#include <vector>

using std::cout;
using std::vector;

class GRAPH
{
private:
    int edges;
    vector<char> vertices;
    vector<vector<int>> graph;
    void __addEdge(int, int);

public:
    GRAPH();
    GRAPH(vector<char>);
    void addNode(char);
    void addEdgeUnDirected(int, int);
    void addEdgeDirected(int, int);
    void printHeadList();
    void printEdges(int);
    void printGraph();
    void BFS();
    void DFS();
    int edgesCount();
    int vertexCount();
};