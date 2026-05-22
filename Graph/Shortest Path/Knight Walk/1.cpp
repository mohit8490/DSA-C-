#include<iostream>
#include<queue>
#include<vector>
#include<algorithm>
#include<stack>
using namespace std;



void knightWalk(vector<vector<int>>& grid, pair<int,int>& src, pair<int,int>& dest){

    int n = grid.size();
    int m = grid[0].size();
    vector<vector<bool>>visited (n, vector<bool>(m, false));
    vector<vector<pair<int,int>>> parent(n, vector<pair<int,int>>(m, {-1,-1}));
    queue<pair<int,int>> q; // {{row, col}, steps}

    int finalStep = 0;
    int step = 0;
    bool found = false;
    q.push({src.first, src.second});
    visited[src.first][src.second] = true;

    int row[] = {2,2,-2,-2,1,-1,1,-1};
    int col[] = {1,-1,1,-1,2,2,-2,-2};

    // if source and destination are same then distance is 0 and path is just the source/destination node itself.
    if(src.first == dest.first && src.second == dest.second){
        cout << "The minimum number of steps required to reach the target is: 0 steps." << endl;
        cout << "And the path is: (" << src.first << "," << src.second << ")" << endl;
        return;
    }

    while(!q.empty()){
        int count = q.size();

        // Process all nodes at the current step level
        while(count > 0){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            // Explore all 8 possible knight moves
            for(int k = 0; k < 8; k++){
                int newRow = r + row[k];
                int newCol = c + col[k];

                if(newRow >= 0 && newRow < n && newCol >= 0 && newCol < m && !visited[newRow][newCol]){
                    
                    visited[newRow][newCol] = true;
                    parent[newRow][newCol] = {r, c}; // Set parent immediately

                    if(newRow == dest.first && newCol == dest.second){
                        finalStep = step + 1;
                        found = true;
                        cout<<"The minimum number of steps required to reach the target is: "<<finalStep<<" steps."<<endl;
                        cout<<"And the path is: ";
                        break; // Break inner for-loop
                    } 
`
                    q.push({newRow, newCol});
                }
            }
            count--;
            if(found) break; // Break outer while-loop immediately
        }
        step++;
        if(found) break; // Break outer while-loop immediately
    }

    if(!visited[dest.first][dest.second]){
        cout<<"We can't reach our target."<<endl;
        return;
    }

    // Backtrack from destination to source using the parent array

    // Path Reconstruction
    vector<pair<int,int>> path;
    pair<int,int> currentNode = dest;

    while(currentNode.first != -1 && currentNode.second != -1){
        path.push_back(currentNode);
        currentNode = parent[currentNode.first][currentNode.second];
    }

    reverse(path.begin(), path.end());
    
    for(int i = 0; i < path.size(); i++){
        cout << "(" << path[i].first << "," << path[i].second << ")" << (i == path.size() - 1 ? "" : " -> ");
    }   
    cout << endl;

}





int main(){

    vector<vector<int>> grid = {
        {5,5,5,5,5,5,5,5},
        {5,5,5,5,5,5,5,5},
        {5,5,5,5,5,5,5,5},
        {5,5,5,5,5,5,5,5},
        {5,5,5,5,5,5,5,5},
        {5,5,5,5,5,5,5,5},
        {5,5,5,5,5,5,5,5},
        {5,5,5,5,5,5,5,5}
    };

    pair<int,int> src = {1,4};   // start
    pair<int,int> dest = {7,1};  // target

    knightWalk(grid, src, dest);
    return 0;
}