#include<iostream>
#include<vector>
#include<list>
#include<stack>
#include<queue>
using namespace std;


// *********************************************************************************
// same as rotting orange
// ********************************************************************************************************


int covidSpread(vector<vector<int>>&hospital){
    queue<pair<pair<int,int>,int>>q;
    vector<vector<bool>> visited(hospital.size(), vector<bool>(hospital[0].size(),false));
    int maxTime = 0;

    for(int i = 0; i < hospital.size(); i++){
        for(int j = 0; j < hospital[0].size(); j++){
            if(hospital[i][j] == 2){
                q.push({{i,j},0});
                visited[i][j] = true;
            }
        }
    }

    while(!q.empty()){
        int row = q.front().first.first;
        int col = q.front().first.second;
        int time = q.front().second;

        q.pop();

        maxTime = max(maxTime,time);

        // up
        if(row-1 >= 0 && hospital[row-1][col] == 1 && !visited[row-1][col]){
            hospital[row-1][col] = 2;
            visited[row-1][col] = true;
            q.push({{row-1,col},time + 1});

        }
        // bottom
        if(row+1 < hospital.size() && hospital[row+1][col] == 1 && !visited[row+1][col]){
            hospital[row+1][col] = 2;
            visited[row+1][col] = true;
            q.push({{row+1,col},time + 1});

        }
        // right
        if(col + 1 < hospital[0].size() && hospital[row][col + 1] == 1 && !visited[row][col+1]){
            hospital[row][col + 1] = 2;
            visited[row][col + 1] = true;
            q.push({{row,col + 1},time + 1});

        }
        // left
        if(col-1 >= 0 && hospital[row][col-1] == 1 && !visited[row][col-1]){
            hospital[row][col-1] = 2;
            visited[row][col-1] = true;
            q.push({{row,col-1},time + 1});

        }

        
    }
    for (int i = 0; i < hospital.size(); i++){
        for (int j = 0; j < hospital[0].size(); j++){
            if (hospital[i][j] == 1 && !visited[i][j]){
                return -1;
            }
        }
    }
    return maxTime;
}




int main(){

    vector<vector<int>> hospital = {
        {1,2,1,1,0,1},
        {1,1,0,1,1,2},
        {0,1,0,2,1,1},
        {1,1,0,1,0,1},
        {1,0,1,2,0,1}
    };

    int time = covidSpread(hospital);
    if(time == -1){
        cout<<"Covid is not spread throughout the hospitrtal"<<endl;
    }else{
        cout<<"The total "<<time<<" unit of time is required for spreading covid throughout the hospital"<<endl;
    }



    return 0;
}