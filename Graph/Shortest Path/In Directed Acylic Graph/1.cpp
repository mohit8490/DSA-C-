#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
#include<stack>
#include<climits>
using namespace std;


// *********************************************************************************
//                       Shortest Path in Directed Acyclic Graph (medium)
// *********************************************************************************


void dfs(int node, vector<vector<pair<int,int>>>& adj, vector<bool>& visited, stack<int>& st){
    visited[node] = true;

    for(int i = 0; i < adj[node].size(); i++){
        int neighbor = adj[node][i].first;
        if(!visited[neighbor]){
            dfs(neighbor, adj, visited, st);
        }
    }

    st.push(node); // push the node to the stack after visiting all its neighbors.
}





// using topological sort to find the shortest path from source node to all other nodes in the graph. the graph is directed and acyclic. the graph is represented as an adjacency list where each element of the list is a pair of {neighbor, weight}.

vector<int> shortestPath(int n, int m, vector<vector<int>>& edges, int src){
    vector<vector<pair<int,int>>> adj(n); // adjacency list representation of the graph

    // formation of Adjacency list from given 2D array of edges.
    for(int i = 0; i < m; i++){
        int u = edges[i][0]; // source node
        int v = edges[i][1]; // destination node
        int w = edges[i][2]; // weight of the edge
        adj[u].push_back({v,w}); // add edge to the adjacency list
    }

    vector<int> dist(n,INT_MAX);
    vector<bool> visited(n, false);

    dist[src] = 0;

    // topological sort of the graph using DFS
    stack<int> st;
    for(int i = 0; i < n; i++){
        if(!visited[i]){
            dfs(i, adj, visited, st);
        }
    }

    // process nodes in topological order
    while(!st.empty()){
        int node = st.top();
        st.pop();

        for(int i = 0; i < adj[node].size(); i++){
            int neighbor = adj[node][i].first; // neighbor node
            int weight = adj[node][i].second; // weight of the edge from node to neighbor

            if(dist[node] != INT_MAX){                   // if the distance of the current node is not INT_MAX then only we can update the distance of the neighbor node. because if the distance of the current node is INT_MAX then it means that the current node is not reachable from the source node. so we cannot update the distance of the neighbor node.
                dist[neighbor] = min(dist[neighbor], dist[node] + weight);  // update the distance of the neighbor node if the new distance is less than the old distance.
            } 
        }
    }

    // if any node in graph which we cant reach from source node then the distance of that node will be INT_MAX. so we can set the distance of that node to -1 to indicate that it is not reachable from source node.
    for(int i = 0; i < dist.size(); i++){
        if(dist[i] == INT_MAX){
            dist[i] = -1; // if the distance is still INT_MAX then it means that the node is not reachable from the source node. so we can set the distance to -1.
        }
    }

    return dist;
}












// ***********************************************************
// not important but just for reference. this code is not complete and not reliable. it is just to show how we can use BFS to find the shortest path from source node to all other nodes in the graph. the graph is directed and acyclic. the graph is represented as an adjacency list where each element of the list is a pair of {neighbor, weight}.
// *********************************************************************
// It is correct but not reliable and not complete true.
// using BFS to find the shortest path from source node to all other nodes in the graph. the graph is directed and acyclic. the graph is represented as an adjacency list where each element of the list is a pair of {neighbor, weight}.
// and using adjancey list to represent the graph. and using queue to perform BFS. and using visited array to keep track of visited nodes. and using dist array to keep track of distance of each node from source node. and using parent array to keep track of parent of each node in the path. and then backtrack from destination to source using the parent array. and reverse the path to get the correct order.
vector<int> shortestPathIndirectedAcyclicGraph(vector<vector<pair<int,int>>>& adj, int src){
    int n = adj.size();
    vector<int> dist(n,INT_MAX);
    vector<bool> visited(n, false);

    queue<int> q;
    q.push(src);
    dist[src] = 0;
    visited[src] = true;
    
    while(!q.empty()){

        int node = q.front();
        q.pop();

        // orr---
        // for(pair<int,int> val : adj[node]){
        // int neighbor = val.first;
        // int weight = val.second;

        // orr---
        //  for(auto val : adj[node]){
        //     int neighbor = val.first;
        //     int weight = val.second;

        // orr---
        for(int i = 0; i < adj[node].size(); i++){
            int neighbor = adj[node][i].first; // neighbor node
            int weight = adj[node][i].second; // weight of the edge from node to neighbor

            if(!visited[neighbor]){
                q.push(neighbor);
                visited[neighbor] = true;
                dist[neighbor] = dist[node] + weight; // distance of current node + weight
            }else{         // if visited then check if the new distance is less than the old distance. if yes then update the distance and push the neighbor to the queue again.
                if(dist[node] + weight < dist[neighbor]){
                    dist[neighbor] = dist[node] + weight;
                    q.push(neighbor);
                }

            }
        }
    }
    return dist;
}



int main(){



    // using 2D array of edges to find the shortest path from source node to all other nodes in the graph. the graph is directed and acyclic.
    vector<vector<int>> edges = {
        {0,1,4},{0,2,3},{1,3,6},{2,4,2},
        {3,6,5},{4,5,1},{5,3,2},{6,7,4}
   };

    vector<int> dist = shortestPath(8, 8, edges, 0);
    for(int i = 0; i < dist.size(); i++){
        cout << "Distance from 0 to " << i << " is " << dist[i] << endl;
    }




    // vector<vector<pair<int,int>>> adj(8); // adjacency list representation of the graph
    // adj[0] = {{1,4},{2,3}};
    // adj[1] = {{3,6}};
    // adj[2] = {{4,2}};
    // adj[3] = {{6,5}};
    // adj[4] = {{5,1}};
    // adj[5] = {{3,2}};
    // adj[6] = {{7,4}};
    // adj[7] = {};

    // int src = 0;
    // vector<int> dist = shortestPathIndirectedAcyclicGraph(adj, src);

    // for(int i = 0; i < dist.size(); i++){
    //     cout << "Distance from " << src << " to " << i << " is " << dist[i] << endl;
    // }

    return 0;
}