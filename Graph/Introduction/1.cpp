 
//                            GRAPH

// Definition:
// A Graph is a data structure that consists of a set of nodes (vertices) and a set of edges that connect pairs of nodes. 

// components of a graph:
// 1. Vertices (Nodes): The fundamental units of a graph that represent entities or objects.
// 2. Edges: The connections between vertices that represent relationships or interactions

// Types of Graphs:
// 1. Directed Graph (Digraph, unidirectional): A graph where edges have a direction, indicating a one-way relationship between vertices.
// 2. Undirected Graph (bidirectional): A graph where edges do not have a direction, indicatinga two-way relationship between vertices.
// 3. Weighted Graph: A graph where edges have weights or costs associated with them, representing the strength or cost of the connection.
// 4. Unweighted Graph: A graph where edges do not have weights, and all connections are considered equal.
// 5. Disconnected Graph: A graph where there are at least two vertices that are not connected by any path.
// 6. Connected Graph: A graph where there is a path between every pair of vertices
// 7. Cyclic Graph: A graph that contains at least one cycle, which is a path that starts and ends at the same vertex.
// 8. Acyclic Graph: A graph that does not contain any cycles.
// 9. Complete Graph: A graph where there is an edge between every pair of vertices.
// 10. Full Graph: A graph where every vertex is connected to every other vertex with a unique edge.

#include <iostream>
#include <vector>
#include <list>       // It is a doubly linked list
using namespace std;


// Adjacency list = store neighbors of each vertex(V) in a list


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
};




int main(){

    Graph g(5); // 5 vertices: 0, 1, 2, 3, 4
    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);
    g.addEdge(2, 4);

    g.printAdjacencyList();
    return 0;
}