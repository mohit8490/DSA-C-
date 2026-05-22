#include <iostream>
#include <vector>
#include <list>
#include <queue>
using namespace std;


// ***********************************************************************************
// ***********************  LEETCODE (994) (Rotting Oranges) (medium) ***********************
// ***********************************************************************************


// *******************************************************
// same as covid spread
// *******************************************************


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
        l[v].push_back(u); // b -> a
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

    // using BFS -> because we have to rot all the oranges level by level(each neighbour)

    int rotOrange(vector<vector<int>> &grid){

        vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size(), false));
        queue<pair<pair<int, int>, int>> q; // {{{i,j},time}}
        
        int maxTime = 0;

        // This is concept of multiple source BFS
        // We are pushing all source nodes(rotten oranges) into the queue initially
        for (int i = 0; i < grid.size(); i++){
            for (int j = 0; j < grid[0].size(); j++){
                if (grid[i][j] == 2){
                    q.push({{i, j}, 0}); // push all the rotten oranges with time 0
                }
            }
        }


        while (!q.empty()){
            int i = q.front().first.first;  // row
            int j = q.front().first.second; // col
            int time = q.front().second;    // time taken to rot this orange
            q.pop();

            maxTime = max(maxTime, time); // update the maximum time

            // for top neighbour
            if (i - 1 >= 0 && grid[i - 1][j] == 1 && !visited[i - 1][j]){                                   // up
                grid[i - 1][j] = 2;             // turn the fresh orange into rotten orange
                visited[i - 1][j] = true;       // mark as visited
                q.push({{i - 1, j}, time + 1}); // push the new rotten orange with incremented time
            }

            // for bottom neighbour
            if(i + 1 < grid.size() && grid[i + 1][j] == 1 && !visited[i + 1][j]){                             // down
                grid[i + 1][j] = 2;
                visited[i + 1][j] = true;
                q.push({{i + 1, j}, time + 1});
            }

            // for left neighbour
            if(j - 1 >= 0 && grid[i][j - 1] == 1 && !visited[i][j - 1]){                                   // left
                grid[i][j - 1] = 2;
                visited[i][j - 1] = true;
                q.push({{i, j - 1}, time + 1});
            }

            // for right neighbour
            if(j + 1 < grid[0].size() && grid[i][j + 1] == 1 && !visited[i][j + 1]){                                   // right
                grid[i][j + 1] = 2;
                visited[i][j + 1] = true;
                q.push({{i, j + 1}, time + 1});
            }
        }
       // we check for fresh oranges. if any left return -1
        for (int i = 0; i < grid.size(); i++){
            for (int j = 0; j < grid[0].size(); j++){
                if (grid[i][j] == 1 && !visited[i][j]){
                    return -1;
                }
            }
        }

        return maxTime;
    }

};


int main(){

    Graph g(0); // Graph size is not relevant for rotting oranges
    vector<vector<int>> grid = {
        {2, 1, 0, 2, 1},
        {1, 0, 1, 2, 1},
        {1, 0, 0, 2, 1}};

    int result = g.rotOrange(grid);
    if(result == -1){
        cout << "Not all oranges can rot." << endl;
    }else{
        cout << "Time taken to rot all oranges: " << result << " seconds." << endl;
    }

    return 0;
}