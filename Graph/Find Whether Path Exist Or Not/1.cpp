#include<iostream>
#include<queue>
#include<vector>
#include<algorithm>
using namespace std;


void pathExist(vector<vector<int>>& grid){
    int n = grid.size();
    int m = grid[0].size();
    pair<int,int> src;
    pair<int,int> dest;

    // finding position of src and dest.
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(grid[i][j] == 1){
                src.first = i;
                src.second = j;
            }else if(grid[i][j] == 2){
                dest.first = i;
                dest.second = j;
            }
        }
    }

    vector<vector<bool>> visited(n, vector<bool>(m,false));
    queue<pair<int,int>> q;
    vector<vector<pair<int,int>>> parent(n, vector<pair<int,int>>(m, {-1,-1})); // to store parent of each node for path reconstruction
    bool found = false;

    q.push(src);
    visited[src.first][src.second] = true;

    int row[] = {1,-1,0,0};
    int col[] = {0,0,1,-1};

    while(!q.empty()){
        int r = q.front().first;
        int c = q.front().second;
        q.pop();

        for(int k = 0; k < 4; k++){
            int newRow = r + row[k];
            int newCol = c + col[k];

            if(newRow >= 0 && newRow < n && newCol >= 0 && newCol < m && !visited[newRow][newCol] && (grid[newRow][newCol] == 3 || grid[newRow][newCol] == 2) ){
                visited[newRow][newCol] = true;
                parent[newRow][newCol] = {r, c}; // Set parent immediately
                q.push({newRow,newCol});

                // most preferred logic to check destination, because in this question we have only one destination and we have already given the value of destination is 2, so this is the best logic to check destination in this question.
                if(newRow == dest.first && newCol == dest.second){
                    found = true;
                    break;
                }

                // orrrrr  (less prefer)
                // prefer for this question only, because int hias question we have already given the value of our dest is 2 and only one 2 is exist. so this is correct logic for this question only. 
                // if(grid[newRow][newCol] == 2){
                //     found = true;
                //     break;
                // }

                // orrrrr (least prefer)
                 // if we have multiple destination then we can use this logic, but in this question we
                // if(grid[newRow][newCol] == grid[dest.first][dest.second]){
                //     found = true;
                //     break;
                // }
                

            }
            if(found) break;
        }
        if(found) break;
    }
    if(!found){
        cout<<"Path does not exist between source and destination."<<endl;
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
    cout<<"Path exists between source and destination. And the path is: ";
    for(int i = 0; i < path.size(); i++){
        cout << "(" << path[i].first << "," << path[i].second << ")" << (i == path.size() - 1 ? "" : " -> ");
    }   
    cout << endl;

}







// ******************************************************
// solve using without visited array, we can mark visited by changing the value of grid to -1, but this is not a good approach because it will change the original grid and if we want to use the grid later then we have to restore the grid again. so it is better to use visited array.

// bool pathExist(vector<vector<int>>& grid){
//     int n = grid.size();
//     int m = grid[0].size();
//     pair<int,int> src;
//     pair<int,int> dest;

//     // finding position of src and dest.
//     for(int i = 0; i < n; i++){
//         for(int j = 0; j < m; j++){
//             if(grid[i][j] == 1){
//                 src = {i,j};
//             }else if(grid[i][j] == 2){
//                 dest = {i,j};
//             }
//         }
//     }

//     queue<pair<int,int>> q;

//     // push source and mark visited
//     q.push(src);
//     grid[src.first][src.second] = -1;

//     int row[] = {1,-1,0,0};
//     int col[] = {0,0,1,-1};

//     while(!q.empty()){
//         int r = q.front().first;
//         int c = q.front().second;
//         q.pop();

//         for(int k = 0; k < 4; k++){
//             int newRow = r + row[k];
//             int newCol = c + col[k];

//             if(newRow >= 0 && newRow < n && newCol >= 0 && newCol < m &&
//                (grid[newRow][newCol] == 3 || grid[newRow][newCol] == 2)){

//                 // if destination reached
//                 if(grid[newRow][newCol] == 2){
//                     return true;
//                 }

//                 // mark visited
//                 grid[newRow][newCol] = -1;
//                 q.push({newRow,newCol});
//             }
//         }
//     }
//     return false;
// }




// ******************************************************
// solve using DFS, but it is not a good approach because it will change the original grid and if we want to use the grid later then we have to restore the grid again. so it is better to use visited array.

// bool dfs(vector<vector<int>>& grid, int r, int c){
//     int n = grid.size();
//     int m = grid[0].size();

//     // out of bounds
//     if(r < 0 || r >= n || c < 0 || c >= m) return false;

//     // blocked or already visited
//     if(grid[r][c] == 0 || grid[r][c] == -1) return false;

//     // destination found
//     if(grid[r][c] == 2) return true;

//     // mark visited
//     grid[r][c] = -1;

//     // explore 4 directions
//     return dfs(grid, r+1, c) ||
//            dfs(grid, r-1, c) ||
//            dfs(grid, r, c+1) ||
//            dfs(grid, r, c-1);
// }

// bool pathExist(vector<vector<int>>& grid){
//     int n = grid.size();
//     int m = grid[0].size();
//     pair<int,int> src;

//     // find source
//     for(int i = 0; i < n; i++){
//         for(int j = 0; j < m; j++){
//             if(grid[i][j] == 1){
//                 src = {i,j};
//             }
//         }
//     }

//     return dfs(grid, src.first, src.second);
// }



int main(){
    vector<vector<int>> grid = {
        {3,0,3,0,0},
        {3,0,2,0,3},
        {3,3,3,3,3},
        {0,3,0,0,3},
        {3,3,1,0,3}
    };

    pathExist(grid);
    

    return 0;
}