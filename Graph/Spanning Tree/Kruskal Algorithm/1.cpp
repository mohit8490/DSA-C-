#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<climits>
#include<algorithm>
#include<string>
using namespace std;


int findUltimateParent(int u, vector<int>& parent){
    if(u == parent[u]){
        return u;
    }
    parent[u] = findUltimateParent(parent[u],parent);
    return parent[u];
}

void unionByRank(int u, int v, vector<int>&parent, vector<int>&rank){

    // ultimate parent of u
    int pu = findUltimateParent(u, parent);

    // ultimate parent of v
    int pv = findUltimateParent(v, parent); 

    // merging two set.(means if path b/w two node not exist, it means we can connect them, 
    // so after connecting them, we need to give the name of set of both node to common set name. 
    // we give the name of that node which has highest rank)
    if(rank[pu] > rank[pv]){
        parent[pv] = pu;
    }else if(rank[pu] < rank[pv]){
        parent[pu] = pv;
    }else{
        parent[pu] = pv;
        rank[pu]++

        // orrrr
        // parent[pv] = pu;
        // rank[pv]++;
    }
}


int kruskalAlgo(int V, vector<vector<int>> adj[]){

    vector<int>parent(V);
    for(int i = 0; i < V; i++){
        parent[i] = i;
    }
    vector<int>rank(V,0);

    // finding edge of min weight (min heap)
 
    priority_queue<pair<int<pair<int,int>>,vector<pair<int<pair<int,int>>>,greater<pair<int<pair<int,int>>>> q;      // {weight,{u,v}}
    for(int i = 0; i < V; i++){
        for(int j = 0; j < adj[i].size(); j++){
            p.push({adj[i][j][1],{i,adj[i][j][0]}})
        }
    }

    int cost = 0;
    int edges = 0;

    while(!q.empty()){

        int weight = q.front().first;
        int u = q.front().second.first;
        int v = q.front().second.second;
        q.pop();

        // check if they are in different set
        if(findUltimateParent(u,parent) != findUltimateParent(v,parent)){
            cost += weight;
            unionByRank(u,v,parent,rank);  // merging these two set
            edges++;
        }
        if(edges == V-1){
            break;
        }
    }

    return cost;
}

int main(){





    return 0;
}