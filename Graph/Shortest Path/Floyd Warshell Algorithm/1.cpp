
#include<iostream>
#include<vector>
#include<climits>
using namespace std;


// *******************************************************************************************
// *****************************  Floyd Warshall Algorithm *****************************
// **************************************************************************************************

// Floyd Warshall Algorithm is a dynamic programming algorithm used to find the shortest paths in a weighted graph with positive or negative edge weights (but with no negative cycles).
// The algorithm works by iteratively updating a distance matrix that represents the shortest path between every pair of vertices in the graph.
// The main idea is to consider each vertex as an intermediate point and check if a path through that vertex is shorter than the previously known paths.
// It is used to find the shortest distance from each node to every other node in the graph, making it a powerful tool for solving problems like the all-pairs shortest path problem.

// Time Complexity: O(V^3) where V is the number of vertices in the graph.
// Space Complexity: O(V^2) for the distance matrix.

// main Logic :--
//     (Src -> intermediate,   intermediate -> dest)   ->   (src -> dest)


void floydWarshall(vector<vector<int>>& graph, int V) {

    // Main algorithm
    for(int intermediate = 0; intermediate < V; intermediate++) {
        for(int src = 0; src < V; src++) {
            for(int dest = 0; dest < V; dest++) {
                // Avoid overflow and check valid path
                if(graph[src][intermediate] == INT_MAX || graph[intermediate][dest] == INT_MAX){
                    continue;
                }
                    
                // Update distance if a shorter path is found
                graph[src][dest] = min(graph[src][dest], graph[src][intermediate] + graph[intermediate][dest]);

            }
        }
    }

    // Print shortest distance matrix
    cout << "Shortest distance matrix:\n";
    for(int i = 0; i < V; i++) {
        for(int j = 0; j < V; j++) {
            if(graph[i][j] == INT_MAX){
                cout << "INF ";
            }
            else{
                cout << graph[i][j] << " ";
            } 
        }
        cout << endl;
    }
}

int main() {
    int V = 4;

    vector<vector<int>> graph = {
        {0, 5, INT_MAX, 10},
        {INT_MAX, 0, 3, INT_MAX},
        {INT_MAX, INT_MAX, 0, 1},
        {INT_MAX, INT_MAX, INT_MAX, 0}
    };

    floydWarshall(graph, V);

    return 0;
}