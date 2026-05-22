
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

    bool bfsCycle(int u, vector<bool>& visited){
        queue<pair<int, int>> q;                   // Queue for BFS
        
        q.push({u, -1});                  // 1st element is node, 2nd is parent
        visited[u] = true;              // Mark the starting node as visited

        // Start BFS from each unvisited node (to handle disconnected graphs)
        while(!q.empty()){
            int u = q.front().first;  // source node = u,  and desination(neighbor) node = v
            int parent = q.front().second;
            q.pop();

            // Explore all neighbors of the current node
            for(int v : l[u]){
                if(!visited[v]){
                    q.push({v, u});      // Enqueue unvisited neighbor with current node as parent
                    visited[v] = true;   // Mark neighbor as visited
                }else{
                    if(v != parent){  // if visited and not parent(because parent is the node from which we have come to current node(means already visited), so if we find any visited node which is not parent then it means there is a cycle)
                        return true; // Cycle detected
                    }
                }
            }
        }
        return false; // No cycle detected
    }

    bool isCycle(){
        vector<bool> visited(V, false); // To keep track of visited nodes
        for(int i = 0; i < V; i++) {                // this loop is for disconnected graph
            if(!visited[i]){        
                if(bfsCycle(i, visited)){  // here i is source node
                    return true; // Cycle found
                }
            }     
        }
        return false;

    }




};


int main(){
    Graph g(5); // 5 vertices: 0, 1, 2, 3, 4
    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    // g.addEdge(2, 3);
    g.addEdge(2, 4);

    cout<<"\nAdjacency List Representation:"<<endl;
    g.printAdjacencyList();

    g.isCycle() ? cout<<"\nGraph contains cycle\n" : cout<<"\nGraph does not contain cycle\n";
    return 0;
}