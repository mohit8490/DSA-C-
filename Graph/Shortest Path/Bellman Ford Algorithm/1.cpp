#include<iostream>
#include<vector>
#include<climits>
#include<queue>
#include<algorithm>
#include<stack>
using namespace std;


// Tc = (v-1)*e + e = O(v*e)  where v is the number of vertices and e is the number of edges. because we are relaxing all the edges v-1 times and then one more time to check for negative weight cycle.
// Sc = O(v) for distance array and O(1) for other variables. so overall space complexity is O(v).

vector<int> shortestPath(int v, vector<vector<int>> edges, int src){
    
    vector<int> dist(v, INT_MAX);
    dist[src] = 0;
    int e = edges.size();

    for(int i = 0; i < v-1; i++){

        bool flag = false; // to check if there is any change in distance in this iteration or not. if there is no change then we can break the loop early.
        for(int j = 0; j < e; j++){
            int u = edges[j][0];
            int v = edges[j][1];
            int weight = edges[j][2];

            if(dist[u] != INT_MAX && dist[u] + weight < dist[v]){
                dist[v] = dist[u] + weight;
                flag = true; // there is change in distance
            }
        }
        if(!flag) break; // if there is no change in distance then we can break the loop early and return the distances.
    }
    // relax edges one more time to check for negative weight cycle
    for(int j = 0; j < e; j++){
        int u = edges[j][0];
        int v = edges[j][1];
        int weight = edges[j][2];

        if(dist[u] != INT_MAX && dist[u] + weight < dist[v]){      // if there is changes in distance then there is negative weight cycle
            cout << "Graph contains negative weight cycle" << endl;
            return {};
        }
    }

    return dist;
}


int main(){

    int V = 4; // number of vertices

    // Edge list: {u, v, weight}
    vector<vector<int>> edges;

    edges.push_back({0, 1, 5});
    edges.push_back({0, 2, 4});
    edges.push_back({1, 3, 3});
    edges.push_back({2, 1, 6});
    edges.push_back({3, 2, -2});

    int src = 0;

    vector<int> dist = shortestPath(V, edges, src);

    if(dist.empty()) return 0;

    cout << "Shortest distances from source " << src << ":\n";
    for(int i = 0; i < V; i++){
        cout << "Node " << i << " -> " << dist[i] << endl;
    }

    return 0;
}