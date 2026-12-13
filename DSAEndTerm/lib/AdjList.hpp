#ifndef adjacent_h
#define adjacent_h

#include <vector>

struct adjList{
    int num;
    std::vector<std::vector<int>> adj; 
};

void addEdge(adjList& list);
void print(const adjList& list);

#endif