#include<iostream>
#include<queue>
#include<vector>
#include<algorithm>
using namespace std;

// dfs is use only to check whether the graph is connected or not, but it is not used to find the degree of each vertex, because we can find the degree of each vertex by simply checking the size of adjacency list of each vertex. so we can use dfs to check whether the graph is connected or not, and we can use degree array to find the degree of each vertex. so we can use both dfs and degree array to solve this problem.
// by using dfs, we can markd node visited or not.
void dfs(vector<int> adj[], vector<bool>& visited, int node){
    visited[node] = true;
    for(int neighbor : adj[node]){
        if(!visited[neighbor]){
            dfs(adj, visited, neighbor);
        }
    }
}



bool isEulerPathExist(vector<int> adj[], int V){
    vector<int> degree(V, 0);

    // Calculate the degree of each vertex
    for(int i = 0; i < V; i++){
            degree[i] = adj[i].size();
    }

    // check if the graph is connected (ignoring isolated vertices means vertices with degree 0
    vector<bool> visited(V, false);
    for(int i = 0; i < V; i++){
        if(degree[i] > 0){
            dfs(adj, visited, i);
            break;
        }
    }

    // Count the number of vertices with odd degree
    int oddCount = 0;  // no. of nodes with odd degree
    for(int i = 0; i < V; i++){
        if(degree[i] % 2 != 0){
            oddCount++;
        }
    }

    // An Eulerian Path exists if there are exactly 0 or 2 vertices with odd degree
    if(oddCount != 0 && oddCount != 2){
        return false;
    }
    


    // if non-zero degree node is not visited then it means graph is not connected, so return false.
    for(int i = 0; i < V; i++){
        if(degree[i] > 0 && !visited[i]){
            return false;
        }
    }

    return true;
   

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

    if (isEulerPathExist(adj, V))
        cout << "Euler Path exists\n";
    else
        cout << "No Euler Path\n";

    return 0;
}