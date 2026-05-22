#include<iostream>
#include<vector>
#include<queue>
using namespace std;




// *********************************************************************************
//                                   (Total Shape) (medium)
// *********************************************************************************


// **********************************************************
// same as island number.
// **********************************************************








// using BFS
void bfs(int i, int j, vector<vector<char>>& grid, vector<vector<bool>>& visited){
    int n = grid.size();
    int m = grid[0].size();

    queue<pair<int,int>> q;
    q.push({i,j});
    visited[i][j] = true;

    while(!q.empty()){
        int row = q.front().first;
        int col = q.front().second;
        q.pop();

        // up
        if(row-1 >= 0 && grid[row-1][col] == 'X' && !visited[row-1][col]){
            visited[row-1][col] = true;
            q.push({row-1, col});
        }

        // down
        if(row+1 < n && grid[row+1][col] == 'X' && !visited[row+1][col]){
            visited[row+1][col] = true;
            q.push({row+1, col});
        }

        // left
        if(col-1 >= 0 && grid[row][col-1] == 'X' && !visited[row][col-1]){
            visited[row][col-1] = true;
            q.push({row, col-1});
        }

        // right
        if(col+1 < m && grid[row][col+1] == 'X' && !visited[row][col+1]){
            visited[row][col+1] = true;
            q.push({row, col+1});
        }
    }
}

int countShapes1(vector<vector<char>>& grid){
    int n = grid.size();
    int m = grid[0].size();

    vector<vector<bool>> visited(n, vector<bool>(m, false));
    int count = 0;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(grid[i][j] == 'X' && !visited[i][j]){
                count++;              // new shape found
                bfs(i, j, grid, visited);
            }
        }
    }

    return count;
}




// using DFS
void dfs(int i, int j, vector<vector<char>>& grid, vector<vector<bool>>& visited){
    int n = grid.size();
    int m = grid[0].size();

    // boundary + invalid check
    if(i < 0 || j < 0 || i >= n || j >= m) return;
    if(grid[i][j] != 'X' || visited[i][j]) return;

    visited[i][j] = true;

    // up
    dfs(i-1, j, grid, visited);

    // down
    dfs(i+1, j, grid, visited);

    // left
    dfs(i, j-1, grid, visited);

    // right
    dfs(i, j+1, grid, visited);
}

int countShapes2(vector<vector<char>>& grid){
    int n = grid.size();
    int m = grid[0].size();

    vector<vector<bool>> visited(n, vector<bool>(m, false));
    int count = 0;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(grid[i][j] == 'X' && !visited[i][j]){
                count++;                 // new shape
                dfs(i, j, grid, visited);
            }
        }
    }

    return count;
}

int main(){
    vector<vector<char>> grid = {
        {'X','O','X'},
        {'O','X','O'},
        {'X','X','X'}
    };

    cout << "Total X shapes (BFS) = " << countShapes1(grid) << endl;
    cout << "Total X shapes (DFS) = " << countShapes2(grid) << endl;

    return 0;
}