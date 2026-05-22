



// *********************************************************************************
//                                       TopoLogical sorting(using Kahn's Algorithm)
// *********************************************************************************

// kahn's algorithm is a BFS based algorithm for topological sorting. It is used to find the topological order of a directed acyclic graph (DAG). It works by repeatedly removing nodes with no incoming edges and adding them to the topological order until all nodes are removed or a cycle is detected.

#include <iostream>
#include <vector>
#include <list>
#include <queue>
using namespace std;

class Graph {
    int V;
    list<int>* l;

public:
    Graph(int V) {
        this->V = V;
        l = new list<int>[V];
    }

    void addEdge(int u, int v) {
        l[u].push_back(v); // directed edge
    }

    vector<int> kahnTopoSort() {
        vector<int> indegree(V, 0); // Step 1: initialize indegree
        vector<int> topoOrder; // To store the topological order

        // Step 2: calculate indegree
        for(int i = 0; i < V; i++){
            for(int v : l[i]){
                indegree[v]++;
            }
        }

        // Step 3: push nodes with indegree 0
        queue<int> q;
        for(int i = 0; i < V; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }  

        while(!q.empty()){
            int node = q.front();
            q.pop();
            topoOrder.push_back(node);
            for(int v : l[node]){
                indegree[v]--;

                if(indegree[v] == 0){
                    q.push(v);
                }
            }
        }

        // Step 5: cycle check
        if(topoOrder.size() != V){
            cout << "\nCycle detected! Topological sort not possible\n";
        }

        return topoOrder;
    }
};

int main() {
    Graph g(6);

    // Graph:
    // 4 → 5 → 0 → 1 → 2 → 3

    g.addEdge(4, 5);
    g.addEdge(5, 0);
    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(2, 3);

    vector<int> topoOrder = g.kahnTopoSort();
    cout << "Topological Sort Order: ";
    for(int node : topoOrder){
        cout << node << " ";
    }


    return 0;
}








// using array of vector instead of list of vector. coder army method

// #include <iostream>
// #include <vector>
// #include <queue>
// using namespace std;

// void kahnTopoSort(int V, vector<int> adj[]) {
//     vector<int> indegree(V, 0);

//     // Step 1: Calculate indegree
//     for(int i = 0; i < V; i++){
//         for(int v : adj[i]){
//             indegree[v]++;
//         }
//     }

//     // Step 2: Push nodes with indegree 0
//     queue<int> q;
//     for(int i = 0; i < V; i++){
//         if(indegree[i] == 0){
//             q.push(i);
//         }
//     }

//     // Step 3: BFS
//     vector<int> topo;

//     while(!q.empty()){
//         int node = q.front();
//         q.pop();

//         topo.push_back(node);

//         // reduce indegree of neighbors
//         for(int v : adj[node]){
//             indegree[v]--;

//             if(indegree[v] == 0){
//                 q.push(v);
//             }
//         }
//     }

//     // Step 4: Check cycle
//     if(topo.size() != V){
//         cout << "Cycle detected! Topological sort not possible\n";
//         return;
//     }

//     // Print result
//     cout << "Topological Sort (Kahn's Algorithm): ";
//     for(int x : topo){
//         cout << x << " ";
//     }
//     cout << endl;
// }

// int main() {
//     int V = 6;

//     vector<int> adj[V];

//     // Graph:
//     // 4 → 5 → 0 → 1 → 2 → 3

//     adj[4].push_back(5);
//     adj[5].push_back(0);
//     adj[0].push_back(1);
//     adj[1].push_back(2);
//     adj[2].push_back(3);

//     kahnTopoSort(V, adj);

//     return 0;
// }