#include <iostream>
#include <vector>
#include <string>
#include <stack>
using namespace std;




// *********************************************************************************
//                        Leetcode (269) (hard) (Alien Dictionary)  
// *********************************************************************************



// using BFS (Kahn's Algorithm) for topological sorting
string alienOrder1(vector<string>& dict, int K) {
    vector<vector<int>> adj(K);

    // Step 1: Build graph
    for (int i = 0; i < dict.size() - 1; i++) {
        string s1 = dict[i];
        string s2 = dict[i + 1];

        int len = min(s1.size(), s2.size());
        for (int j = 0; j < len; j++) {
            if (s1[j] != s2[j]) {
                adj[s1[j] - 'a'].push_back(s2[j] - 'a');
                break; // IMPORTANT
            }
        }
    }

    // Step 2: Compute indegree
    vector<int> indegree(K, 0);
    for (int i = 0; i < K; i++) {
        for (auto it : adj[i]) {
            indegree[it]++;
        }
    }

    // Step 3: Topological Sort (BFS)
    queue<int> q;
    for (int i = 0; i < K; i++) {
        if (indegree[i] == 0) {
            q.push(i);
        }
    }

    string result = "";

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        result += (char)(node + 'a');

        for (auto it : adj[node]) {
            indegree[it]--;
            if (indegree[it] == 0) {
                q.push(it);
            }
        }
    }

    return result;
}



// orrrrrrrrrrr using DFS for topological sorting
// orr using DFS for topological sorting

void topoSort(int u, vector<vector<int>>& adj, vector<bool>& visited, stack<int>& stk){
    visited[u] = true;
    for(int v : adj[u]){
        if(!visited[v]){
            topoSort(v, adj, visited, stk);
        } 
    }
    stk.push(u);
}

string alienOrder2(vector<string>& dict, int K) {
    vector<vector<int>> adj(K);

    // Step 1: Build graph
    for (int i = 0; i < dict.size() - 1; i++) {
        string s1 = dict[i];
        string s2 = dict[i + 1];

        int len = min(s1.size(), s2.size());
        for (int j = 0; j < len; j++) {
            if (s1[j] != s2[j]) {
                adj[s1[j] - 'a'].push_back(s2[j] - 'a');
                break;
            }
        }
    }

    stack<int> stk;
    vector<bool> visited(K, false);

    // call DFS
    for(int i = 0; i < K; i++){
        if(!visited[i]){
            topoSort(i, adj, visited, stk);
        }
    }

    string result = "";

    // build answer
    while(!stk.empty()){
        result += char(stk.top() + 'a');
        stk.pop();
    }

    return result;
}

int main() {
    vector<string> dict = {"baa", "abcd", "abca", "cab", "cad"};
    int K = 4;

    // if k not given then we can find k by finding max character in dict and then add 1 to it. because we are using 0 based indexing for characters.
    for(int i = 0; i < dict.size(); i++){
        for(int j = 0; j < dict[i].size(); j++){
            K = max(K, dict[i][j] - 'a' + 1);
        }
    }

    cout << "Order of characters (using BFS): " << alienOrder1(dict, K);
    cout << "Order of characters (using DFS): " << alienOrder2(dict, K);
    return 0;
}





















