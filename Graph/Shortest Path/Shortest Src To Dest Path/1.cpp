#include<iostream>
#include<queue>
#include<vector>
#include<algorithm>

using namespace std;

void shortestPath(vector<vector<int>>& edges, pair<int,int> src, pair<int,int> dest){
    int n = edges.size();
    int m = edges[0].size();

    vector<vector<bool>> visited(n, vector<bool>(m, false));
    vector<vector<pair<int,int>>> parent(n, vector<pair<int,int>>(m, {-1,-1}));
    queue<pair<pair<int,int>, int>> q; 

    int finalStep = 0; 
    bool found = false; 
    
    q.push({{src.first, src.second}, 0});
    visited[src.first][src.second] = true;

    int row[] = {1,-1,0,0};
    int col[] = {0,0,1,-1};

    // if we want to travel in 8 directions then we can use the below row and col arrays. but in this case we are only allowed to travel in 4 directions so we will use the above row and col arrays.
    // int row[] = {2,2,-2,-2,1,-1,1,-1};
    // int col[] = {1,-1,1,-1,2,2,-2,-2};

    // if source and destination are same then distance is 0 and path is just the source/destination node itself.
    if(src.first == dest.first && src.second == dest.second){
        cout << "Distance : 0\nPath: (" << src.first << "," << src.second << ")" << endl;
        return;
    }

    while(!q.empty()){
        int r = q.front().first.first;
        int c = q.front().first.second;
        int currentStep = q.front().second;
        q.pop();

        for(int k = 0; k < 4; k++){
            int newRow = r + row[k];
            int newCol = c + col[k];

            if(newRow >= 0 && newRow < n && newCol >= 0 && newCol < m && !visited[newRow][newCol] && edges[newRow][newCol] == 1){
                
                visited[newRow][newCol] = true;
                parent[newRow][newCol] = {r, c}; // Set parent immediately

                if(newRow == dest.first && newCol == dest.second){
                    finalStep = currentStep + 1;
                    found = true;
                    break; // Break inner for-loop
                } 

                q.push({{newRow, newCol}, currentStep + 1});
            }
        }
        if(found) break; // Break outer while-loop immediately
    }

    if(!visited[dest.first][dest.second]){
        cout << "Destination is not reachable from source" << endl;
        return; 
    }

    // Path Reconstruction
    vector<pair<int,int>> path;
    pair<int,int> currentNode = dest;

    while(currentNode.first != -1 && currentNode.second != -1){
        path.push_back(currentNode);
        currentNode = parent[currentNode.first][currentNode.second];
    }

    reverse(path.begin(), path.end());
    
    cout << "The shortest distance from (" << src.first << "," << src.second << ") to (" << dest.first << "," << dest.second << ") is : " << finalStep << endl;
    cout << "And the shortest path is: ";
    for(int i = 0; i < path.size(); i++){
        cout << "(" << path[i].first << "," << path[i].second << ")" << (i == path.size() - 1 ? "" : " -> ");
    }   
    cout << endl;
}

int main(){
    vector<vector<int>> edges{
        {1,1,1,0},
        {1,0,1,0},
        {1,0,1,1},
        {1,0,0,1},
        {1,1,1,1}
    };
    pair<int,int> src = {0,0};
    pair<int,int> dest = {4,2};
    shortestPath(edges, src, dest);
    return 0;
}