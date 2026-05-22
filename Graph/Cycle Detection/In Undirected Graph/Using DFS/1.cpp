// DFS Traversal = Depth First Search Traversal (Using Stack)
// Time Complexity: O(V + E)
// Space Complexity: O(V) for the stack and visited array

#include <iostream>
#include <vector>
#include <list>
#include <stack>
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
        l[u].push_back(v);
        l[v].push_back(u);
    }

    void printAdjacencyList() {
        for (int i = 0; i < V; i++) {
            cout << "Vertex " << i << ": ";
            for (int neighbor : l[i]) {
                cout << neighbor << " ";
            }
            cout << endl;
        }
    }



    // Recursive DFS (Alternative Method)
    bool dfsUtilHelper(int u, int parent, vector<bool>& visited) {
        visited[u] = true;

        for (int v : l[u]) {
            if (!visited[v]) {       // if not visited
                if(dfsUtilHelper(v, u, visited)){  // if cycle found in recursion(means if cycle found in any next process) then it also return true
                    return true;
                };
            }else {
                if(v != parent){ // if visited and not parent
                    return true; // Cycle detected
                }
            }
        }
        return false;
    }
    
    bool dfsUtil() {
        vector<bool> visited(V, false);
        for(int i = 0; i < V; i++) {            // this loop is for disconnected graph
            if(!visited[i]){         // agar koi vertex kisi se coonect nahi te, to hu use source node bana ke call karunga. so that the disconnected will also be visited.
                if(dfsUtilHelper(i, -1, visited)){  // here i is source node , -1 means no parent for source node
                    return true; // Cycle found
                }
            }     
        }
        return false;
    }

};






// or by coder army (array method) **********************************************************

    bool Cycle(int u, int parent, vector<bool>& visited, vector<int>adj[]){
        visited[u] = true; // Mark the current node as visited
        
        for(int i = 0; i < adj[u].size(); i++){
            int v = adj[u][i]; // Get the neighbor of the current node
            if(parent == v) continue; // Skip the parent node
            if(!visited[v]){ // If the neighbor hasn't been visited, recursively check for cycles
                if(Cycle(v, u, visited, adj)){
                    return true; // Cycle detected in the recursive call
                }
            }else{
                if(v != parent){ // If the neighbor is visited and is not the parent, then a cycle is detected
                    return true; // Cycle detected
                }
            }
        }
        return false; // No cycle detected
    }

    bool isCycle(int V, vector<int>adj[]){
        vector<bool> visited(V, false); // To keep track of visited nodes
        for(int i = 0; i < V; i++) {            // this loop is for disconnected graph
            if(!visited[i]){         // agar koi vertex kisi se coonect nahi te, to hu use source node bana ke call karunga. so that the disconnected will also be visited.
                if(Cycle(i, -1, visited, adj)){  // here i is source node , -1 means no parent for source node
                    return true; // Cycle found
                }
            }     
        }
        return false;
    }



int main() {

// method 1 by me (using list) **********************************************************
    Graph g(5);
    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);
    g.addEdge(2, 4);

    cout << "\nAdjacency List Representation:\n";
    g.printAdjacencyList();

    g.dfsUtil() ? cout << "\nGraph contains cycle\n" : cout << "\nGraph does not contain cycle\n";


    // method 2 by coder army (array method) **********************************************************
    int V = 5;
    vector<int> adj[V];

    // edges
    adj[0].push_back(1);
    adj[1].push_back(0);

    adj[1].push_back(2);
    adj[2].push_back(1);

    adj[1].push_back(3);
    adj[3].push_back(1);

    adj[2].push_back(3);
    adj[3].push_back(2);

    adj[2].push_back(4);
    adj[4].push_back(2);

    if(isCycle(V, adj)){
        cout << "Graph contains cycle\n";
    } else {
        cout << "Graph does not contain cycle\n";
    }
    
  
   

    return 0;
}
