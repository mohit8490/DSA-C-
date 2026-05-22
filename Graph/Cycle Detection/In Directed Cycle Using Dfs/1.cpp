#include<iostream>
#include<vector>
#include<list>
#include<queue>
using namespace std;

class Graph{
    int V;        // Number of vertices
    list<int> *l; // dynamic array of linked lists
public:
    Graph(int V){
        this->V = V;
        l = new list<int>[V]; // array of linked lists of size V
    }
    void addEdge(int u, int v){
        l[u].push_back(v); // a -> b
    }
    void printAdjacencyList(){
        for (int i = 0; i < V; i++){
            cout << "Vertex " << i << ": ";
            for (int neighbor : l[i])
            {
                cout << neighbor << " ";
            }
            cout << endl;
        }
    }

    // cycle detection in directed graph using DFS
    bool dfsUtilHelper(int u, vector<bool>& visited, vector<bool>& recPath){
        visited[u] = true;
        recPath[u] = true;

        for (int v : l[u]) {
            if (!visited[v]) {       // if not visited
                if(dfsUtilHelper(v, visited, recPath)){  // if cycle found in recursion(means if cycle found in any next process) then it also return true
                    return true;
                };
            }else{
                if(recPath[v]){ // if visited and in recPath
                    return true; // Cycle detected
                }
            }
        }
        recPath[u] = false; // backtrack - remove the node from recursion path
        return false;
    }

    bool dfsUtil() {
        vector<bool> visited(V, false);
        vector<bool> recPath(V, false); // to keep track of nodes in the current recursion path
        for(int i = 0; i < V; i++) {            // this loop is for disconnected graph
            if(!visited[i]){         // agar koi vertex kisi se coonect nahi te, to hu use source node bana ke call karunga. so that the disconnected will also be visited.
                if(dfsUtilHelper(i, visited, recPath)){  // here i is source node , -1 means no parent for source node
                    return true; // Cycle found
                }
            }     
        }
        return false;
    }
};

int main(){

    Graph g(4); // 4 vertices: 0, 1, 2, 3
    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(2, 0); // This edge creates a cycle
    g.addEdge(2, 3);

    g.printAdjacencyList();

    if(g.dfsUtil()){
        cout << "\nCycle detected in the directed graph.\n";
    } else {
        cout << "\nNo cycle detected in the directed graph.\n";
    }

    return 0;
}