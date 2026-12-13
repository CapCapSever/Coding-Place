#include "../lib/AdjList.hpp"

#include <iostream>

void addEdge(adjList& list, int index, int value){
    int temp = (index>value)? index : value;
    if(temp > list.num) list.adj.resize(temp);

    //Need error handling for negative index/value

    list.adj[index].push_back(value);
    list.adj[value].push_back(index); //for undirect graph
}