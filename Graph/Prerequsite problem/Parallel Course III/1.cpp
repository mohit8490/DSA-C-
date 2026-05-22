#include<iostream>
#include<vector>
#include<string>
#include<stack>
#include<queue>
using namespace std;



// ************************************************************************
//                             Leetcode - (2050) (Parallel Course III) (Hard)
// ************************************************************************


int parallelCourseIII(int numCourses, vector<vector<int>>& relations, vector<int>& month) {
    vector<vector<int>> adj(numCourses);
    vector<int> indegree(numCourses, 0);

    // Step 1: Build graph and compute indegree
    for (const auto& relation : relations) {
        int u = relation[0]-1; // convert to 0-based index
        int v = relation[1] -1; // convert to 0-based index
        adj[u].push_back(v); // u -> v
        indegree[v]++;
    }

    // Step 2: Topological Sort (BFS)
    queue<int> q;
    for (int i = 0; i < numCourses; i++) {
        if (indegree[i] == 0) {
            q.push(i);
        }
    }

    vector<int> courseTime(numCourses, 0); // to store the minimum months required to complete each course

    while (!q.empty()) {
        int node = q.front();
        q.pop();
        for(int val : adj[node]){
            indegree[val]--;
            if(indegree[val] == 0){
                q.push(val);
            }

            // max time to complete previous courses + time to complete current course
            courseTime[val] = max(courseTime[val], courseTime[node] + month[node]);
        }

    }

    int ans = 0;
    for(int i = 0; i < numCourses; i++){
        ans = max(ans, courseTime[i] + month[i]); // time to complete current course + time to complete all previous courses
    }
    return ans;

}



    
int main() {
    vector<vector<int>> relations = {{1,3}, {2,3}};
    vector<int> month{3,2,5};
    int numCourses = 3;

    int ans = parallelCourseIII(numCourses, relations, month);
    cout << "Minimum number of months required to complete all courses: " << ans << endl;
    
    return 0;
}