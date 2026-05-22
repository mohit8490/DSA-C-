#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
#include<stack>
#include<climits>
using namespace std;

// **************************************************************************************
// Dijkstra's Algorithm using simple array

vector<int> shortestPath(int n, vector<vector<int>> adj[], int src){
    
    vector<bool> Explore(n, false);
    vector<int> dist(n, INT_MAX);
    dist[src] = 0;

    int count = n;
    while(count != 0){
        int minDist = INT_MAX;
        int node = -1;

        // for finding the node for which we have the minimum distance from the source node
        for(int i = 0; i < n; i++){
            if(!Explore[i] && dist[i] < minDist){
                minDist = dist[i];
                node = i;
            }
        }

        if(node == -1) break; //  fix

        Explore[node] = true;

        for(int i = 0; i < adj[node].size(); i++){
            int neighbor = adj[node][i][0];
            int weight = adj[node][i][1];

            // Relaxation step
            if(!Explore[neighbor] && dist[neighbor] > dist[node] + weight){
                dist[neighbor] = dist[node] + weight;
            }
        }
        count--;
    }
    return dist;
}




// **************************************************************************************
// Dijkstra's Algorithm using Priority Queue

vector<int> dijkstra(int V, vector<vector<pair<int, int>>>& adj, int src) {
    
    // Min heap: {distance, node}
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    
    vector<int> dist(V, INT_MAX);
    
    dist[src] = 0;
    pq.push({0, src});
    
    while (!pq.empty()) {
        int d = pq.top().first;
        int node = pq.top().second;
        pq.pop();
        
        // Traverse neighbors
        pair<int,int> it;
        for (it : adj[node]) {
            int adjNode = it.first;
            int weight = it.second;
            
            // Relaxation
            if (d + weight < dist[adjNode]) {
                dist[adjNode] = d + weight;
                pq.push({dist[adjNode], adjNode});
            }
        }
    }
    
    return dist;
}


int main(){


// by using simple array ********************************
    vector<vector<int>> adj[6];
    adj[0].push_back({1,6});
adj[0].push_back({2,2});

adj[1].push_back({0,6});
adj[1].push_back({3,7});
adj[1].push_back({2,3});

adj[2].push_back({0,2});
adj[2].push_back({1,3});
adj[2].push_back({4,4});

adj[3].push_back({1,7});
adj[3].push_back({5,2});
adj[3].push_back({4,5});

adj[4].push_back({2,4});
adj[4].push_back({3,5});
adj[4].push_back({5,9});

adj[5].push_back({3,2});
adj[5].push_back({4,9});

    int src = 0;
    vector<int> dist = shortestPath(6, adj, src);
    for(int i = 0; i < dist.size(); i++){
        cout << "Distance from source node " << src << " to node " << i << " is: " << dist[i] << endl;
    }



// by using priority queue ********************************
    int V = 5;
    
    // Adjacency list: {node, weight}
    vector<vector<pair<int, int>>> adj(V);
    
    adj[0].push_back({1, 2});
    adj[0].push_back({2, 4});
    
    adj[1].push_back({2, 1});
    adj[1].push_back({3, 7});
    
    adj[2].push_back({4, 3});
    
    adj[3].push_back({4, 1});
    
    int src = 0;
    
    vector<int> result = dijkstra(V, adj, src);
    
    cout << "Shortest distances from source:\n";
    for (int i = 0; i < V; i++) {
        cout << i << " -> " << result[i] << endl;
    }



    return 0;
}