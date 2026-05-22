#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;




int main(){
    int vertex, edges;
    cout << "Enter number of vertex and edges: ";
    cin >> vertex >> edges;

    vector<vector<int>> adjMatrix(vertex, vector<int>(vertex, 0)); // Initialize adjacency matrix with 0


    int u, v, weight;
    for (int i = 0; i < edges; i++) {
        cout << "Enter edge (u v weight): ";
        cin >> u >> v >> weight;
        adjMatrix[u][v] = weight; // Mark the presence of an edge with weight
        adjMatrix[v][u] = weight; // For undirected graph, mark the opposite edge as well
    }

    for(int i = 0; i < vertex; i++) {
        for(int j = 0; j < vertex; j++) {
            cout << adjMatrix[i][j] << " ";
        }
        cout << endl;
    }

}