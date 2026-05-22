
#include <iostream>
#include <vector>
#include <list>
#include <queue>
using namespace std;


// +++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
// +++++++++++++++++++++++++++++ Prim's Algorithm ++++++++++++++++++++++++++++
// ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++


// graph should have no cycle.
// Must traverse all vertices.
// 
class Graph {
    int V;                 
    list<int>* l;          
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



    

};


int main(){
    Graph g(5); // 5 vertices: 0, 1, 2, 3, 4
    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 4);

    
    return 0;
}