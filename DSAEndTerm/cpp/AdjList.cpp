#include "../lib/AdjList.hpp"

#include <iostream>

void addEdge(adjList& list, int index, int value, bool directed){

    //Need exception handling for negative index/value

    //Check if there r enough edge already
    int temp;
    if(!directed){
        temp = (index>value)? index : value;}
    else temp = index;

    if(temp+1 > list.numVertices){
        list.adj.resize(temp+1);
        list.numVertices = temp+1;
    }
    //~~~~~~~~~
    list.adj[index].push_back(value);
    if (!directed){
        list.adj[value].push_back(index);} 
        //for undirect graph, 2-way route counted also.
}

void print(const adjList& list){
    if(list.adj.empty()){ 
        std::cout << '-' << std::endl; 
        return;
    }
    for(int i = 0; i < list.numVertices; i++){
        std::cout << i << " -> ";
        if(list.adj[i].empty()){
            std::cout << '-' << std::endl; continue;
        }
        for(int j = 0; j < list.adj[i].size(); j++){
            std::cout << list.adj[i][j];
            if(j!=list.adj[i].size()-1) std::cout << ", ";
        }
        std::cout << std::endl;
    }
}