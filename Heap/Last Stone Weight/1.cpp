#include<iostream>
#include<bits/stdc++.h>
using namespace std; 
//  Time complexity :  O(N log N)
//  Space complexity : O(N)  for max-heap

void lastStoneWeight(vector<int> &stones){

    // For Max Heap :------------------------------------------------
    priority_queue<int> maxHeap;

    for(int stone : stones){
        maxHeap.push(stone);
    }


    while(maxHeap.size() > 1){
        int first = maxHeap.top();
        maxHeap.pop();
        int second = maxHeap.top();
        maxHeap.pop();

        if(first != second){
            int cost = abs(first - second);
            maxHeap.push(cost);
        }

        // orrrr
        // if(first > second){
        //     int cost = first - second;
        //     maxHeap.push(cost);
        // }else if(second > first){
        //     int cost = second - first;
        //     maxHeap.push(cost);
        // }
        // if(first == second){
        //     // both stones are destroyed
        //     continue;
        // }
    }

    if(maxHeap.empty()){
        cout << "The Weight of last stone: 0" << endl;
    }else{
        cout << "The Weight of last stone: " << maxHeap.top() << endl;
    }


}


int main(){

    vector<int> stones = {2,7,4,1,8,1};
    lastStoneWeight(stones);
    return 0;
}

