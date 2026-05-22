#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;



int main(){

    int vertex, edges;
    cout << "Enter number of vertex and edges: ";
    cin >> vertex >> edges;

    vector<int> adjList[vertex]; // Array of vectors to represent the adjacency list
    int u, v;
    for(int i = 0; i < edges; i++) {
        cout << "Enter edge (u v): ";
        cin >> u >> v;
        adjList[u].push_back(v);
        adjList[v].push_back(u); // For undirected graph, add the reverse edge as well
    }

    // Print the adjacency list
    for(int i = 0; i < vertex; i++) {
        cout << i << " -> ";
        for(int j = 0; j < adjList[i].size(); j++) {
            cout << adjList[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}