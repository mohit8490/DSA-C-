#include<iostream>
#include<bits/stdc++.h>
#include<climits>
#include<vector>
using namespace std; 

vector<int> smallestRange(vector<vector<int>> &nums){

    // correct min heap syntax
    priority_queue<
        pair<int, pair<int,int>>,
        vector<pair<int, pair<int,int>>>,
        greater<pair<int, pair<int,int>>>
    > minHeap;  

    int maximum = INT_MIN;

    // insert first element of each list
    for(int i = 0; i < nums.size(); i++){
        minHeap.push({nums[i][0], {i,0}});
        maximum = max(maximum, nums[i][0]);
    }

    int minimum = minHeap.top().first;

    vector<int> ans(2);
    ans[0] = minimum;
    ans[1] = maximum;

    pair<int, pair<int,int>> temp;   
    int row, col, elem;

    while(minHeap.size() == nums.size()){ // jab tak heap size = num.size( no. of array) the run this loop otherwise not because minheap size is less than no. of arrya it means 1 array is already full visited

        temp = minHeap.top();
        minHeap.pop();  

        elem = temp.first;
        row = temp.second.first;
        col = temp.second.second;

        minimum = elem;   

        // update answer range
        if(maximum - minimum < ans[1] - ans[0]){
            ans[0] = minimum;
            ans[1] = maximum;
        }

        if(col + 1 < nums[row].size()){   
            int nextVal = nums[row][col+1];
            minHeap.push({nextVal, {row, col+1}});
            maximum = max(maximum, nextVal);   // FIX
        }
        else{
            break;   // one list finished
        }
    }

    return ans;  
}

int main(){

    vector<vector<int>> nums = {
        {4,10,15,24,26},
        {0,9,12,20},
        {5,18,22,30}
    };

    vector<int> result = smallestRange(nums);

    cout << result[0] << " " << result[1];   // print answer

    return 0;
}
