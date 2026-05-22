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

    
// using stack  
    vector<int> dfsTraversal() {
        vector<int> dfsOrder;
        vector<bool> visited(V, false);
        stack<int> st;

        st.push(0);          // Start DFS from node 0
        visited[0] = true;   // Mark starting node as visited

        while (!st.empty()) {
            int u = st.top();
            st.pop();
            dfsOrder.push_back(u);

            // SAME loop style as BFS
            for (int v : l[u]) {
                if (!visited[v]) {
                    st.push(v);
                    visited[v] = true;
                }
            }
        }
        return dfsOrder;
    }

    // Recursive DFS (Alternative Method)
    void Helper(int u, vector<bool>& visited, vector<int>& dfsOrder) {
        visited[u] = true;
        dfsOrder.push_back(u);

        for (int v : l[u]) {
            if (!visited[v]) {
                Helper(v, visited, dfsOrder);  // now destination node become source node for next call
            }
        }
    }
    
    void dfs( vector<int>& dfsOrder) {
        vector<bool> visited(V, false);

        // if graph is connected, then we can call helper function just once with any source node, but if graph is disconnected, then we have to call helper function for each unvisited node, so that all the nodes will be visited.
        // Helper(0, visited, dfsOrder); // (0 is source node, we always start traversal from source node, and then we will visit all the nodes which are connected to source node, but if graph is disconnected, then we have to call helper function for each unvisited node, so that all the nodes will be visited.)
        
        // if graph is disconnected, then we have to call helper function for each unvisited node, so that all the nodes will be visited.
        for(int i = 0; i < V; i++) {            // this loop is for disconnected graph
            if(!visited[i]){         // agar koi vertex kisi se coonect nahi te, to hu use source node bana ke call karunga. so that the disconnected will also be visited.
                Helper(i, visited, dfsOrder);
            }     //  here i is source node
        }
    }
};

int main() {
    Graph g(5);
    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);
    g.addEdge(2, 4);

    cout << "\nAdjacency List Representation:\n";
    g.printAdjacencyList();



    // using stack
    vector<int> dfsResult = g.dfsTraversal();
    cout << "\nDFS Traversal Order: ";
    for (int node : dfsResult) {/
        cout << node << " ";
    }
    cout << endl;


    // using recursion
    vector<int> dfsOrderRecursive;
    g.dfsUtil(dfsOrderRecursive);
    cout << "\nDFS Traversal Order (Recursive): ";
    for (int node : dfsOrderRecursive) {
        cout << node << " ";
    }
    cout << endl;

    return 0;
}
