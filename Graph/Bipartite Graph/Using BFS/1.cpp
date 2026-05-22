#include<iostream>
#include<vector>
#include<list>
#include<queue>
#include<stack>
using namespace std;

// *********************************************************************************
//                                  LEETCODE (785) (Bipartite Graph) (medium)
// *********************************************************************************


// using adjacency list to represent the graph, because we have to check for neighbors of each node, so it will be easy to check for neighbors in adjacency list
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
        l[v].push_back(u); // b -> a
    }


    bool isBipartite(int u, vector<int>& color){

        queue<int> q;
        q.push(u);
        color[u] = 0; // Start coloring with color 0

        while(!q.empty()){
            int node = q.front();
            q.pop();

            for(int neighbor : l[node]){ // for each neighbor of the current node

            // If the neighbor hasn't been colored
                if(color[neighbor] == -1){ 
                    color[neighbor] = 1 - color[node]; // Color with opposite color
                    // orrr color[neighbor] = (color[node] == 0) ? 1 : 0; // Color with opposite color
                    // orrr color[neighbor] = (color[node] + 1) % 2; // Color with opposite color
                    q.push(neighbor);
                }else{         // if the neighbor is already colored and has the same color as the current node
                    if(color[neighbor] == color[node]){ // If the neighbor is colored with the same color
                        return false; // Not bipartite
                    }
                }
            }
        }
        return true; // Yes bipartite
    }


    bool helper(int V) {
        vector<int> color(V, -1); // Initialize all vertices as uncolored

        for(int i = 0; i < V; i++){
            if(color[i] == -1){ // If the vertex is uncolored
                if(!isBipartite(i, color)){ // Check if the component is bipartite
                    return false; // If any component is not bipartite, return false
                }
            }
        }
        return true; // All components are bipartite
    }


};
















// ***************************************************************************************************************
// using vector of vectors to represent the graph, because we have to check for neighbors of each node, so it will be easy to check for neighbors in vector of vectors
bool isBipartite(int u, vector<vector<int>>& graph, vector<int>& color){

    queue<int> q;
    q.push(u);
    color[u] = 0; // Start coloring with color 0

    while(!q.empty()){
        int node = q.front();
        q.pop();

        for(int i = 0; i < graph[node].size(); i++){
            int neighbor = graph[node][i];

            // If the neighbor hasn't been colored
            if(color[neighbor] == -1){ 
                color[neighbor] = 1 - color[node]; // Color with opposite color
                // orrr color[neighbor] = (color[node] == 0) ? 1 : 0; // Color with opposite color
                // orrr color[neighbor] = (color[node] + 1) % 2; // Color with opposite color
                q.push(neighbor);
            }else{         // if the neighbor is already colored and has the same color as the current node
                if(color[neighbor] == color[node]){ // If the neighbor is colored with the same color
                    return false; // Not bipartite
                }
            }
        }
    }
    return true; // Yes bipartite
}


bool helper(int V, vector<vector<int>>& graph) {
    vector<int> color(V, -1); // Initialize all vertices as uncolored

    for(int i = 0; i < V; i++){
        if(color[i] == -1){ // If the vertex is uncolored
            if(!isBipartite(i, graph, color)){ // Check if the component is bipartite
                return false; // If any component is not bipartite, return false
            }
        }
    }
    return true; // All components are bipartite
}





int main(){


// using adjacency list to represent the graph
    Graph g(4);
    g.addEdge(0, 1);
    g.addEdge(0, 3);
    g.addEdge(1, 2);
    g.addEdge(2, 3);

    if(g.helper(4)){
        cout << "The graph is bipartite." << endl;
    }else{
        cout << "The graph is not bipartite." << endl;
    }



// using vector of vectors to represent the graph
    int V = 4;
    vector<vector<int>> graph = {
        {1, 3}, // Neighbors of vertex 0
        {0, 2}, // Neighbors of vertex 1
        {1, 3}, // Neighbors of vertex 2
        {0, 2}  // Neighbors of vertex 3
    };

    bool result = helper(V, graph);
    if(result){
        cout << "The graph is bipartite." << endl;
    }else{
        cout << "The graph is not bipartite." << endl;
    }

    return 0;

}
