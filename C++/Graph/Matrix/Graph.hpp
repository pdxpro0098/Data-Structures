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
    void __addEdge(char, char);

public:
    GRAPH();
    GRAPH(vector<char>);
    void addNode(char);
    void addEdgeUnDirected(char, char);
    void addEdgeDirected(char, char);
    void printHeadList();
    void printEdges(char);
    void printGraph();
    void BFS();
    void DFS();
    int edgesCount();
    int vertexCount();
};