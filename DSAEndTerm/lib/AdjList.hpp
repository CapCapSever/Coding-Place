#ifndef adjacent_h
#define adjacent_h

#include <vector>

struct adjList{
    int numVertices = 0; //this using 1-based system
    std::vector<std::vector<int>> adj; 
};

void addEdge(adjList& list, int index, int value, bool directed);
void print(const adjList& list);

#endif