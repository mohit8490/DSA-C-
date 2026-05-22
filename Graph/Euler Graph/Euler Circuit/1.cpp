#include<iostream>
#include<vector>
using namespace std;

void dfs(vector<vector<int>>& graph, vector<bool>& visited, int node){
    visited[node] = true;
    for(int neighbor : graph[node]){
        if(!visited[neighbor]){
            dfs(graph, visited, neighbor);
        }
    }
}

bool isEulerCktExist(vector<string> adj, int V){

    // making directed graph from the string array.by connecting last char of string with first char of string. so we can make graph from the string array.
    vector<vector<int>> graph(26); // 26 letters in the English alphabet
    for(int i = 0; i < V; i++){
        string temp = adj[i];
        int u = temp[0] - 'a'; // first char of string
        int v = temp[temp.size() - 1] - 'a'; // last char of string
        graph[u].push_back(v);
    }

    // Step 1: Calculate indegree and outdegree
    vector<int> indegree(26, 0);
    vector<int> outdegree(26, 0);

    // Step 1: Calculate degrees
    for(int i = 0; i < 26; i++){
        outdegree[i] = graph[i].size();
        for(int neighbor : graph[i]){
            indegree[neighbor]++;
        }
    }

    // Step 2: Find start node
    int start = -1;
    for(int i = 0; i < 26; i++){
        if(indegree[i] > 0 || outdegree[i] > 0){
            start = i;
            break;
        }
    }

    // Step 3: No edges →  Euler Circuit
    if(start == -1) return true;

    // Step 4: DFS connectivity check
    vector<bool> visited(26, false);
    dfs(graph, visited, start);

    // Step 5: Connectivity check FIRST 
    for(int i = 0; i < 26; i++){
        if((indegree[i] > 0 || outdegree[i] > 0) && !visited[i]){
            return false;
        }
    }

    // Step 6: Degree check AFTER 
    for(int i = 0; i < 26; i++){
        if(indegree[i] != outdegree[i]){
            return false;
        }
    }

    return true;
}

int main(){
    
    int V = 6;
    vector<string> adj = {"abad", "dabc", "cdea", "akrt", "trdd", "dcka"};

    if(isEulerCktExist(adj, V)){
        cout << "Euler Circuit exists\n";
    }else{
        cout << "No Euler Circuit\n";
    }

    return 0;
}