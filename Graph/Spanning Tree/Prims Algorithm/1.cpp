#include<iostream>
#include<vector>
#include<climits>
#include<queue>
using namespace std;

void primsAlgo(vector<vector<int>>& graph, int V, int src) {

    priority_queue<pair<pair<int,int>,int>, vector<pair<pair<int,int>,int>>, greater<pair<pair<int,int>,int>>> q;
    vector<bool> visited(V, false);
    vector<int> parent(V, -1);
    int totalWeight = 0;

    q.push({{0, src}, -1});   // {{weight, node}, parent}

    while(!q.empty()){
        int weight = q.top().first.first;
        int node   = q.top().first.second;
        int par    = q.top().second;
        q.pop();

        if(visited[node]){ // it is used to track that node is part of MST or not. if it is already visited then we will skip it because we want to avoid cycle in MST. and also we want to include only one edge for each node in MST. so if it is already visited then we will skip it.
            continue; 
        }

        visited[node] = true;
        parent[node] = par;
        totalWeight += weight;       

        for(int neighbor = 0; neighbor < V; neighbor++){
            if(graph[node][neighbor] != 0 && !visited[neighbor]){
                q.push({{graph[node][neighbor], neighbor}, node});
            }
        }
    }

    cout << "Edge\tWeight\n";
    for(int i = 1; i < V; i++){

        if(parent[i] == -1){ // the node which is not connected to any other node will have parent as -1. so we will skip that node because it is not part of MST. and also we want to include only one edge for each node in MST. so if it is not connected to any other node then we will skip it.
            continue;
        }

        cout << parent[i] << " - " << i << "\t" << graph[i][parent[i]] << "\n";
    }
    cout << "Total MST cost: " << totalWeight << "\n";
}

int main(){
    int V = 5;
    vector<vector<int>> graph = {
        {0, 2, 0, 6, 0},
        {2, 0, 3, 8, 5},
        {0, 3, 0, 0, 7},
        {6, 8, 0, 0, 9},
        {0, 5, 7, 9, 0}
    };

    primsAlgo(graph, V, 0);

    return 0;
}


// ```

// **Output:**
// ```
// Edge    Weight
// 0 - 1   2
// 1 - 2   3
// 0 - 3   6
// 1 - 4   5
// Total MST cost: 16