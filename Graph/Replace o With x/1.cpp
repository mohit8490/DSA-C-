#include<iostream>
#include<vector>
#include<queue>
using namespace std;

void solve(vector<vector<char>>& board){
    int n = board.size();
    int m = board[0].size();

    queue<pair<int,int>> q;

    // Step 1: Push boundary 'O'
    for(int i = 0; i < n; i++){
        if(board[i][0] == 'O'){      // left boundary(1st column)
            q.push({i,0});
            board[i][0] = '#';
        }
        if(board[i][m-1] == 'O'){      // right boundary(last column)
            q.push({i,m-1});
            board[i][m-1] = '#';
        }
    }

    for(int j = 0; j < m; j++){
        if(board[0][j] == 'O'){         // top boundary(1st row)
            q.push({0,j});
            board[0][j] = '#';
        }
        if(board[n-1][j] == 'O'){          // bottom boundary(last row)
            q.push({n-1,j});
            board[n-1][j] = '#';
        }
    }

    // Step 2: BFS traversal
    while(!q.empty()){
        int row = q.front().first;
        int col = q.front().second;
        q.pop();

        // up
        if(row-1 >= 0 && board[row-1][col] == 'O'){
            board[row-1][col] = '#';
            q.push({row-1, col});
        }

        // down
        if(row+1 < n && board[row+1][col] == 'O'){
            board[row+1][col] = '#';
            q.push({row+1, col});
        }

        // left
        if(col-1 >= 0 && board[row][col-1] == 'O'){
            board[row][col-1] = '#';
            q.push({row, col-1});
        }

        // right
        if(col+1 < m && board[row][col+1] == 'O'){
            board[row][col+1] = '#';
            q.push({row, col+1});
        }
    }

    // Step 3: Convert remaining O → X
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(board[i][j] == 'O'){
                board[i][j] = 'X';
            }
        }
    }

    // Step 4: Convert # → O
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(board[i][j] == '#'){
                board[i][j] = 'O';
            }
        }
    }
}

int main(){
    vector<vector<char>> board = {
        {'X', 'X', 'X', 'X'},
        {'X', 'O', 'X', 'X'},
        {'X', 'O', 'O', 'X'},
        {'X', 'O', 'X', 'X'},
        {'X', 'X', 'O', 'O'}
    };

    solve(board);

    for(auto row : board){
        for(auto ch : row){
            cout << ch << " ";
        }
        cout << endl;
    }

    return 0;
}