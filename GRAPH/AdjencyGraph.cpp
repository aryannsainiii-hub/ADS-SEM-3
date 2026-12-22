#include<bits/stdc++.h>
using namespace std;

class Graph{
    public:
    unordered_map<int, list<pair<int,int>>> adj;

    void addEdge(int u, int v, int weight, bool direction){
        
        adj[u].push_back(make_pair(v,weight));
        if(direction == 0){
            adj[v].push_back(make_pair(u,weight));
        }
    }
    void printAdj(){
        for(auto i: adj){
            cout<<i.first<<"->";
            for(auto j: i.second){
                cout<<"("<<j.first<<","<<j.second<<")";
            }
            cout<<endl;
        }
    }
};