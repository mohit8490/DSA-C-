#include <iostream>
#include <vector>
using namespace std;



// *********************************************************************************
//                                      Leetcode(547)(medium) Number of Provinces
// *********************************************************************************

// same concept as, X total shape and number of islands,
// but here we are given an adjacency matrix and we have to find the number of connected components in the graph. Each connected component represents a province.
// but in number of islands, we are given a grid and we have to find the number of islands, which is also a connected component in the grid. Each island represents a province.
// difference is
// in number of islands, we are given a grid and we have to find the number of islands, in this problem in grid we have not given the neighbour of each node,we have to find that their neighbou exist or not.
// but in this problem, we are given an adjacency matrix. and in adjanceny matrix neighbor information is provided. and we have to find the number of connected components in the graph. Each connected component represents a province.




void dfs(int node, vector<vector<int>>& adj, vector<bool>& visited) {
    visited[node] = true;

    for (int i = 0; i < adj[node].size(); i++) {
        int neighbor = adj[node][i];
        if (!visited[neighbor]) {
            dfs(neighbor, adj, visited);
        }
    }
}

int numProvinces(vector<vector<int>>& adj, int V) {
    vector<bool> visited(V, false);
    int count = 0;

    for (int i = 0; i < V; i++) {
        if (!visited[i]) {
            dfs(i, adj, visited);
            count++;  // new province found
        }
    }

    return count;
}

int main() {
    int V = 5;
    vector<vector<int>> adj = {
        {1},      // 0 connected to 1
        {0},      // 1 connected to 0
        {3},      // 2 connected to 3
        {2},      // 3 connected to 2
        {}        // 4 isolated
    };

    cout << "Number of Provinces: " << numProvinces(adj, V);
    return 0;
}