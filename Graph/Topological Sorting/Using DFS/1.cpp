#include<iostream>
#include<vector>
#include<list>
#include<stack>
#include<queue>
using namespace std;





// *********************************************************************************
//                                       TopoLogical sorting
// *********************************************************************************

// Rule :-
// 1. Directed Acyclic Graph(DAG) hona chahiye
// 2. Koi cycle nahi hona chahiye
// 3. Har edge u->v ke liye u ka finishing time v se jyada hoga. means always u is coming before v in topological sorting order. (because u->v means u is prerequisite of v, so u should come before v in topological sorting order)


// NOTE :- Topological sorting can be done by both DFS and BFS(Kahn's Algorithm) but here we are implementing using DFS.
// It is used in scheduling jobs from given dependencies among jobs.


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

    void topoSort(int u, vector<bool>& visited,stack<int>& stk){
        visited[u] = true;
        for(int v : l[u]){
            if(!visited[v]){
                topoSort(v, visited,stk); // visit till end of the path and then push the node in stack during backtracking phase. because we want to push the node after visiting all its neighbors, so that the node will be on top of its neighbors in stack, means it will come before its neighbors in topological sorting order.
            } 
        }
        stk.push(u); // push during the backtracking phase
    }

    // orrrrrrrrrrr  for using array of vector instead of list of vector
    //  void topoSort(int u, vector<bool>& visited,stack<int>& stk){
    //     visited[u] = true;
    //     for(int v = 0; v < adj[u].size(); v++){
    //         if(!visited[adj[u][v]]){
    //             topoSort(v, visited,stk); // visit till end of the path and then push the node in stack during backtracking phase. because we want to push the node after visiting all its neighbors, so that the node will be on top of its neighbors in stack, means it will come before its neighbors in topological sorting order.
    //         } 
    //     }
    //     stk.push(u); // push during the backtracking phase
    // }



    void helper(){
        stack<int> stk;
        vector<bool> visited(V, false);

        for(int i = 0; i < V; i++){ // for disconnected and connected graph for not visit node.
            if(!visited[i]){
                topoSort(i, visited, stk);
            }
        }

        // print stack
        while(!stk.empty()){
            cout << stk.top() << " ";
            stk.pop();
        }
    }



};



int main(){
    Graph g(6);
    g.addEdge(5, 2);
    g.addEdge(5, 0);
    g.addEdge(4, 0);
    g.addEdge(4, 1);
    g.addEdge(2, 3);
    g.addEdge(3, 1);

    g.printAdjacencyList();

    cout << "Topological Sort Order: ";
    g.helper();


    return 0;
}