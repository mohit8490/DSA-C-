
// BFS Traversal = Breadth First Search Traversal
// Time Complexity: O(V + E) where V is the number of vertices and E is
// It state that we visit all the nodes at the present depth level before moving on to the nodes at the next depth level.
// Means = travel to all the neighbors of a node before going to the next level neighbors
// Space Complexity: O(V) for the queue and the visited array

#include <iostream>
#include <vector>
#include <list>
#include <queue>
using namespace std;

class Graph {
    int V;                 // Number of vertices
    list<int>* l;          // dynamic array of linked lists
public:
     Graph(int V) {
        this->V = V;
        l = new list<int>[V]; // array of linked lists of size V    
    }
    void addEdge(int u, int v) {
        l[u].push_back(v); // a -> b
        l[v].push_back(u); // b -> a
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

    vector<int> bfsTraversal(){
        vector<int> bfsOrder;           // To store the order of BFS traversal
        vector<bool> visited(V, false); // To keep track of visited nodes
        queue<int> q;                   // Queue for BFS
        
        q.push(0);                      // Start BFS from node 0
        visited[0] = true;              // Mark the starting node as visited

        // Start BFS from each unvisited node (to handle disconnected graphs)
        while(!q.empty()){
            int u = q.front();  // source node = u,  and desination(neighbor) node = v
            q.pop();
            bfsOrder.push_back(u); // Process the current node

            // Explore all neighbors of the current node
            for(int v : l[u]){
                if(!visited[v]){
                    q.push(v);      // Enqueue unvisited neighbor
                    visited[v] = true; // Mark neighbor as visited
                }
            }
        }
        return bfsOrder; // Return the BFS traversal order
    }






// using array of vectors.
    vector<int> bfsTraversal(int v, vector<int> adjList[]){
        vector<int> bfsOrder;           // To store the order of BFS traversal
        vector<bool> visited(V, false); // To keep track of visited nodes
        queue<int> q;                   // Queue for BFS
        
        q.push(0);                      // Start BFS from node 0
        visited[0] = true;              // Mark the starting node as visited

        // Start BFS from each unvisited node (to handle disconnected graphs)
        while(!q.empty()){
            int u = q.front();  // source node = u,  and desination(neighbor) node = v
            q.pop();
            bfsOrder.push_back(u); // Process the current node

            // Explore all neighbors of the current node
            for(int v = 0; v < adjList[u].size(); v++){
                if(!visited[adjList[u][v]]){
                    q.push(adjList[u][v]);      // Enqueue unvisited neighbor
                    visited[adjList[u][v]] = true; // Mark neighbor as visited
                }
            }
        }
        return bfsOrder; // Return the BFS traversal order
    }

};


int main(){
    Graph g(5); // 5 vertices: 0, 1, 2, 3, 4

// using adjacency list
    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);
    g.addEdge(2, 4);

    cout<<"\nAdjacency List Representation:"<<endl;
    g.printAdjacencyList();

    vector<int> bfsResult = g.bfsTraversal();
    cout << "\nBFS Traversal Order (using adjacency list): ";
    for(int node : bfsResult){
        cout << node << " ";
    }

// using array of vectors
    vector<int> adjList[5];
    adjList[0].push_back(1);
    adjList[1].push_back(2);
    adjList[1].push_back(3);
    adjList[2].push_back(3);
    adjList[2].push_back(4);

    vector<int> bfsResult2 = g.bfsTraversal(5, adjList);
    cout << "\nBFS Traversal Order (using array of vectors): ";
    for(int node : bfsResult2){
        cout << node << " ";
    }

    cout<<endl;
    return 0;
}