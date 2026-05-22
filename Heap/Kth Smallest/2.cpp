#include<iostream>
#include<bits/stdc++.h>
using namespace std; 


// Time complexity :  O(N log N)

// Space complexity : O(N) for min-heap

void kthSmallestElement(vector<int> &ropes, int k){

    // For Min Heap :------------------------------------------------
    priority_queue<int, vector<int>, greater<int>> minHeap;
    for(int rope : ropes){
        minHeap.push(rope);
    }
    
    int j = k;

    while(k > 1 && !minHeap.empty()){
        minHeap.pop();
        k--;
    }

    if(!minHeap.empty()){
        cout << "The k-th smallest element is : " << minHeap.top() << endl;
    }else{
        cout << "There is no " << j << "-th smallest element." << endl;
    }
}


int main(){

    vector<int> ropes = {10,3,7,4,1,9,2,6};
    int k = 3;
    kthSmallestElement(ropes, k);
    return 0;
}