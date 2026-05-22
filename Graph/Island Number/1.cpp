#include<iostream>
#include<vector>
#include<queue>
#include<list>
using namespace std;








// *********************************************************************************
//                                      Leetcode(200)(medium) Island Number
// *********************************************************************************

// **********************************************************
// same as, X total shape 
// **********************************************************





class Graph {
    int V;                 // Number of vertices
    list<int>* l;          // dynamic array of linked lists
public:
     Graph(int V) {
        this->V = V;
        l = new list<int>[V]; // array of linked lists of size V    
    }
    void addEdge(int u, int v) {
        l[u].push_back(v); // a -> b
        l[v].push_back(u); // b -> a
    }
    void printAdjacencyList() {
        for (int i = 0; i < V; i++) {
            cout << "Vertex " << i << ": ";
            for (int neighbor : l[i]) {
                cout << neighbor << " ";
            }
            cout << endl;
        }
    }



// **************************************************************************************
// using DFS

    void IslandDFS(int i, int j, vector<vector<int>>& grid, vector<vector<bool>>& visited) {
        // Boundary checks
        if (i < 0 || j < 0 || i >= grid.size() || j >= grid[0].size()) return;
        if (grid[i][j] == 0 || visited[i][j]) return; // Water or already visited

        visited[i][j] = true; // Mark the cell as visited

        // Explore all 8 directions
        IslandDFS(i + 1, j, grid, visited);     // Down
        IslandDFS(i - 1, j, grid, visited);     // Up
        IslandDFS(i, j + 1, grid, visited);     // Right
        IslandDFS(i, j - 1, grid, visited);     // Left

        // if we want to consider diagonal connections as well, we can add the following calls:
        // IslandDFS(i + 1, j + 1, grid, visited); // Down-Right
        // IslandDFS(i - 1, j - 1, grid, visited); // Up-Left
        // IslandDFS(i + 1, j - 1, grid, visited); // Down-Left
        // IslandDFS(i - 1, j + 1, grid, visited); // Up-Right
    }

    int countIslands1(vector<vector<int>>& grid) {
        int count = 0;
        int rows = grid.size();
        int cols = grid[0].size();
        vector<vector<bool>> visited(rows, vector<bool>(cols, false));

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == 1 && !visited[i][j]) { // If land and not visited
                    IslandDFS(i, j, grid, visited); // Perform DFS to mark all connected land
                    count++; // Increment island count
                }
            }
        }
        return count;
    }
};











// **************************************************************************************
// using BFS

void IslandBFS(int i, int j, vector<vector<int>>& grid, vector<vector<bool>>& visited){
    int n = grid.size();
    int m = grid[0].size();

    queue<pair<int,int>> q;
    q.push({i,j});
    visited[i][j] = true;

    while(!q.empty()){
        int row = q.front().first;
        int col = q.front().second;
        q.pop();

        // Down
        if(row+1 < n && grid[row+1][col] == 1 && !visited[row+1][col]){
            visited[row+1][col] = true;
            q.push({row+1, col});
        }

        // Up
        if(row-1 >= 0 && grid[row-1][col] == 1 && !visited[row-1][col]){
            visited[row-1][col] = true;
            q.push({row-1, col});
        }

        // Right
        if(col+1 < m && grid[row][col+1] == 1 && !visited[row][col+1]){
            visited[row][col+1] = true;
            q.push({row, col+1});
        }

        // Left
        if(col-1 >= 0 && grid[row][col-1] == 1 && !visited[row][col-1]){
            visited[row][col-1] = true;
            q.push({row, col-1});
        }

        // 🔥 Uncomment if diagonals allowed
        /*
        if(row+1<n && col+1<m && grid[row+1][col+1]==1 && !visited[row+1][col+1]){
            visited[row+1][col+1]=true;
            q.push({row+1,col+1});
        }
        if(row-1>=0 && col-1>=0 && grid[row-1][col-1]==1 && !visited[row-1][col-1]){
            visited[row-1][col-1]=true;
            q.push({row-1,col-1});
        }
        if(row+1<n && col-1>=0 && grid[row+1][col-1]==1 && !visited[row+1][col-1]){
            visited[row+1][col-1]=true;
            q.push({row+1,col-1});
        }
        if(row-1>=0 && col+1<m && grid[row-1][col+1]==1 && !visited[row-1][col+1]){
            visited[row-1][col+1]=true;
            q.push({row-1,col+1});
        }
        */
    }
}

int countIslands2(vector<vector<int>>& grid){
    int n = grid.size();
    int m = grid[0].size();

    vector<vector<bool>> visited(n, vector<bool>(m, false));
    int count = 0;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(grid[i][j] == 1 && !visited[i][j]){
                IslandBFS(i, j, grid, visited);
                count++;
            }
        }
    }

    return count;
}

int main(){

    Graph g(0); // Graph size is not relevant for island counting
    vector<vector<int>> grid = {
        {1, 1, 0, 0, 0},
        {0, 1, 0, 0, 1},
        {1, 0, 0, 1, 1},
        {0, 0, 0, 0, 0},
        {1, 0, 1, 0, 1}
    };      
    cout << "Number of Islands (DFS): " << g.countIslands1(grid) << endl;
    cout << "Number of Islands (BFS): " << countIslands2(grid) << endl;

    return 0;
}