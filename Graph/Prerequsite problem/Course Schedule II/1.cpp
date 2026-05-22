#include<iostream>
#include<vector>
#include<list>
#include<stack>
using namespace std;

// *********************************************************************************
//                                  LEETCODE (207) (MEDIUM) Course Schedule 
// *********************************************************************************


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

// we have vector => [[1,0],[2,0],[3,1],[3,2]]
// it means 1 and 2 depend on 0, and 3 depends on both 1 and 2
// structure  0 -> 1 -> 3
//            0 -> 2 -> 3

// Here dependency occur so we use topological sorting
    bool isCycle(int src, vector<bool>& visited, vector<bool>& recPath, vector<vector<int>>& edges){
        visited[src] = true;
        recPath[src] = true;

        for(int i = 0; i < edges.size(); i++){
            int v = edges[i][0];
            int u = edges[i][1];

            if(u == src){ // find all neighbors of src
                if(!visited[v]){ // if not visited
                    if(isCycle(v, visited, recPath, edges)){ // recursive call
                        return true; // cycle found in recursion
                    }
                }else if(recPath[v]){ // if visited and in recPath
                    return true; // Cycle detected
                }
            }
        }
        recPath[src] = false; // backtrack - remove the node from recursion path
        return false;
    }

    void topoSort(int src, vector<bool>& visited, stack<int>& St, vector<vector<int>>& edges) {
        visited[src] = true;

        for(int i = 0; i < edges.size(); i++) {
            int v = edges[i][0];
            int u = edges[i][1];

            if(u == src && !visited[v]) {
                topoSort(v, visited, St, edges);
            }
        }
        St.push(src); // push after all its neighbors are processed
    }

    vector<int> helper(int n, vector<vector<int>>& edges) {
        vector<bool> visited(n, false);
        vector<bool> recPath(n, false); // to keep track of nodes in the current recursion path
        vector<int> ans;
        for(int i = 0; i < n; i++) {            // this loop is for disconnected graph
            if(!visited[i]){         // agar koi vertex kisi se coonect nahi te, to hu use source node bana ke call karunga. so that the disconnected will also be visited.
                if(isCycle(i, visited, recPath, edges)){  // here i is source node , -1 means no parent for source node
                    return ans; // Cycle found
                }
            }     
        }
        // No cycle detected, proceed with topological sort
        visited.assign(n, false); // reset visited for topo sort
        stack<int> St;
        for(int i = 0; i < n; i++) {
            if(!visited[i]) {
                topoSort(i, visited, St, edges);
            }
        }
        while(!St.empty()) {
            ans.push_back(St.top());
            St.pop();
        }
        return ans;
    }

};



int main(){

    int n = 4;
    vector<vector<int>> edges = {{1,0},{2,0},{3,1},{3,2}}; // directed edges
    Graph g(n);
    
    vector<int> result = g.helper(n, edges);
    if(result.empty()){
        cout << "Cycle detected, topological sort not possible." << endl;
    } else {
        cout << "Topological Sort Order: ";
        for(int course : result) {
            cout << course << " ";
        }
        cout << endl;
    }

    return 0;
}