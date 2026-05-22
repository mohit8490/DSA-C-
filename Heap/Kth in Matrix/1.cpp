#include<iostream>
#include<vector>
#include<queue>
using namespace std;


// ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
// This is only for sorted matrix row-wise and col-wise
// ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++

int kthSmallest1(vector<vector<int>>& matrix, int k){
    int row = matrix.size();
    int col = matrix[0].size();
    
    vector<pair<int,pair<int,int>>> vec;
    for(int i = 0; i < row; i++){
        vec.push_back({matrix[i][0], {i,0}});
    }

    // for putting all elements in min-heap
    priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> minHeap(vec.begin(), vec.end());
    

    int ans;
    pair<int,pair<int,int>> curr;
    int i,j;

    while(k > 1){
        curr = minHeap.top();
        ans = curr.first;       // value of curr smallest element
        i = curr.second.first;  // row index of curr smallest element
        j = curr.second.second;  // col index of curr smallest element
        minHeap.pop();

        if(j + 1 < col){
            minHeap.push({matrix[i][j+1], {i, j+1}});
        }
        k--;
    }
    // return ans;
    // orr
    return minHeap.top().first;
}


// orrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrr

int kthSmallest2(vector<vector<int>>& matrix, int k){
    priority_queue<
        pair<int, pair<int,int>>,
        vector<pair<int, pair<int,int>>>,
        greater<pair<int, pair<int,int>>>
    > minHeap;

    int n = matrix.size();
    int m = matrix[0].size();

    vector<vector<bool>> visited(n, vector<bool>(m, false));

    int val = 0;

    // start exactly where you did
    minHeap.push({matrix[0][0], {0, 0}});
    visited[0][0] = true;

    while(k > 0){

        val = minHeap.top().first;
        int i = minHeap.top().second.first;
        int j = minHeap.top().second.second;
        minHeap.pop();

        if(i + 1 < n && !visited[i+1][j]){
            minHeap.push({matrix[i+1][j], {i+1, j}});
            visited[i+1][j] = true;
        }
        if(j + 1 < m && !visited[i][j+1]){
            minHeap.push({matrix[i][j+1], {i, j+1}});
            visited[i][j+1] = true;
        }

        k--;
    }
    return val;
}


// +++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
// This code is also for unsorted matrix
// +++++++++++++++++++++++++++++++++++++++++++++++++++++++++++


int kthSmallest3(vector<vector<int>>& matrix, int k){
    priority_queue<int> maxHeap;

    for(int i = 0; i < matrix.size(); i++){
        for(int j = 0; j < matrix[0].size(); j++){
            maxHeap.push(matrix[i][j]);

            // keep only k smallest elements
            if(maxHeap.size() > k){
                maxHeap.pop();
            }
        }
    }
    return maxHeap.top();   // kth smallest
}



int main(){
    vector<vector<int>> matrix = {
        {1,5,9},
        {10,11,13},
        {12,13,15}
    };
    int k = 4;
    cout<<"Kth smallest element is : " << kthSmallest1(matrix, k) << endl;
    cout<<"Kth smallest element is : " << kthSmallest2(matrix, k) << endl;
    cout << "Kth smallest element is : " << kthSmallest3(matrix, k) << endl;
    return 0;
}