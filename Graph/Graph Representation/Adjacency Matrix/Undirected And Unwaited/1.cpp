#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;




int main(){
    int vertex, edges;
    cout << "Enter number of vertex and edges: ";
    cin >> vertex >> edges;

    vector<vector<int>> adjMatrix(vertex, vector<int>(vertex, 0)); // Initialize adjacency matrix with 0


    int u, v;
    for (int i = 0; i < edges; i++) {
        cout << "Enter edge (u v): ";
        cin >> u >> v;
        adjMatrix[u][v] = 1; // Mark the presence of an edge
        adjMatrix[v][u] = 1; // For undirected graph, mark the opposite edge as well
    }

    for(int i = 0; i < vertex; i++) {
        for(int j = 0; j < vertex; j++) {
            cout << adjMatrix[i][j] << " ";
        }
        cout << endl;
    }

}