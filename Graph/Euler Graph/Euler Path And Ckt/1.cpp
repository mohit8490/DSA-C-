#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// DFS for connectivity
void dfs(vector<int> adj[], vector<bool>& visited, int node){
    visited[node] = true;
    for(int neighbor : adj[node]){
        if(!visited[neighbor]){
            dfs(adj, visited, neighbor);
        }
    }
}

// 0 → Not Eulerian
// 1 → Euler Path
// 2 → Euler Circuit
int isEuler(vector<int> adj[], int V){
    vector<int> degree(V);

    // degree calculation
    for(int i = 0; i < V; i++){
        degree[i] = adj[i].size();
    }

    vector<bool> visited(V, false);

    // find starting node
    int start = -1;
    for(int i = 0; i < V; i++){
        if(degree[i] > 0){
            start = i;
            break;
        }
    }

    // no edges
    if(start == -1) return 2; // Euler Circuit

    // DFS
    dfs(adj, visited, start);

    // check connectivity
    for(int i = 0; i < V; i++){
        if(degree[i] > 0 && !visited[i]){
            return 0;
        }
    }

    // count odd degree nodes
    int oddCount = 0;
    for(int i = 0; i < V; i++){
        if(degree[i] % 2 != 0){
            oddCount++;
        }
    }

    if(oddCount == 0) return 2; // Euler Circuit
    if(oddCount == 2) return 1; // Euler Path

    return 0; // Not Eulerian
}

int main() {
    int V = 5;
    vector<int> adj[V];

    // Example graph
    adj[0] = {1, 2};
    adj[1] = {0, 2};
    adj[2] = {0, 1, 3};
    adj[3] = {2, 4};
    adj[4] = {3};

    int res = isEuler(adj, V);

    if(res == 2)
        cout << "Euler Circuit\n";
    else if(res == 1)
        cout << "Euler Path\n";
    else
        cout << "Not Eulerian\n";

    return 0;
}