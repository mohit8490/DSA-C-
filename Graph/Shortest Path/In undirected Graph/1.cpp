#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
#include<stack>
using namespace std;

// *********************************************************************************
//                       Shortest Path in Undirected Graph (medium)
// *********************************************************************************


// here it is only find the shortest distance from source to destination. if you want to find the path also then we can use parent array to store the parent of each node in the path. and then backtrack from destination to source using the parent array. and reverse the path to get the correct order.

// vector<int> shortestPathInUndirectedGraph(vector<vector<int>>& adj, int src){
//     int n = adj.size();
//     vector<int> dist(n,-1);
//     vector<bool> visited(n, false);

//     queue<int> q;
//     q.push(src);
//     dist[src] = 0;
//     visited[src] = true;
    
//     while(!q.empty()){

//         int node = q.front();
//         q.pop();

//         for(int val : adj[node]){
//             if(!visited[val]){
//                 q.push(val);
//                 visited[val] = true;
//                 dist[val] = dist[node] + 1; // distance of current node + 1
//             }
//         }
//     }
//     return dist;
// }




// **************************************************************************
// to find the shortest path from source to destination. we can use parent array to store the parent of each node in the path. and then backtrack from destination to source using the parent array. and reverse the path to get the correct order.

void shortestPathInUndirectedGraph(vector<vector<int>>& adj, int src, int dest){
    int n = adj.size();
    vector<int> dist(n, -1);      // {distance, parent}
    vector<bool> visited(n, false);
    vector<int> parent(n, -1); // to store the parent of each node in the path. initialize with -1 which means no parent.

    queue<int> q;
    q.push(src);
    dist[src] = 0;
    visited[src] = true;
    
    
    while(!q.empty()){

        int node = q.front();
        q.pop();

        for(int val : adj[node]){
            if(!visited[val]){
                q.push(val);
                visited[val] = true;
                dist[val] = dist[node] + 1; // distance of current node + 1
                parent[val] = node; // store the parent of the current node
            }
        }
    }
    int originalDest = dest; 

    vector<int> path;
    while(dest != -1){      // backtrack from destination to source using the parent array. and loop run when dest becomes -1 which means we have reached the source node.
        path.push_back(dest);
        dest = parent[dest]; // move to the parent of the current node
    }

    reverse(path.begin(), path.end()); // reverse the path to get the correct order
    cout << "The shortest distance from " << src << " to " << originalDest << " is : " << dist[originalDest] << "\nAnd the shortest path is: ( ";
    for(int i = 0; i < path.size(); i++){
        if(i < path.size() - 1){
            cout << path[i] << " -> ";
        } else {
            cout << path[i];
        }
    }
    cout << " )" << endl;
}



int main(){
    vector<vector<int>> adj{
        {1, 2}, // Node 0 is connected to nodes 1 and 2
        {0, 3}, // Node 1 is connected to nodes 0 and 3
        {0, 3}, // Node 2 is connected to nodes 0 and 3
        {1, 2}  // Node 3 is connected to nodes 1 and 2
    };
    // vector<int> result = shortestPathInUndirectedGraph(adj, 0);
    // for(int i = 0; i < result.size(); i++){
    //     cout << result[i] << " ";
    // }
    int src = 0;
    int dest = 3;
    shortestPathInUndirectedGraph(adj, src, dest);

    return 0;
}