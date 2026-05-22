#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
#include<stack>
#include<climits>
using namespace std;

// **************************************************************************************
// Dijkstra's Algorithm using simple array

vector<int> shortestPath1(int n, vector<vector<int>> adj[], int src, int dest){
    
    vector<bool> Explore(n, false);
    vector<int> dist(n, INT_MAX);
    dist[src] = 0;
    vector<int> parent(n, -1); // to store the parent of each node in the path. initialize with -1 which means no parent.
    vector<int> path;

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
                parent[neighbor] = node; // store the parent of the current node
            }
        }
        count--;
    }
    int originalDest = dest;

    while(dest != -1){
        path.push_back(dest);
        dest = parent[dest];
    }
    reverse(path.begin(), path.end());

    return path;
}





vector<int> shortestPath2(int n, vector<vector<int>> adj[], int src, int dest){

    // Min heap: {distance, node}
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    vector<int> dist(n, INT_MAX);
    vector<int> parent(n, -1);

    dist[src] = 0;
    pq.push({0, src});

    while(!pq.empty()){
        int d = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        // Skip outdated entries
        if(d > dist[node]) continue;

        for(auto it : adj[node]){
            int neighbor = it[0];
            int weight = it[1];

            // Relaxation
            if(dist[neighbor] > dist[node] + weight){
                dist[neighbor] = dist[node] + weight;
                parent[neighbor] = node;
                pq.push({dist[neighbor], neighbor});
            }
        }
    }

    // Build path
    vector<int> path;
    if(dist[dest] == INT_MAX) return path; // no path

    while(dest != -1){
        path.push_back(dest);
        dest = parent[dest];
    }

    reverse(path.begin(), path.end());
    return path;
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
    int dest = 5;
    vector<int> path = shortestPath1(6, adj, src, dest);
    cout << "Shortest path from " << src << " to " << dest << ": ";
    for(int node : path){
        cout << node << " ";
    }

    




    return 0;
}