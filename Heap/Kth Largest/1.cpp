#include<iostream>
#include<bits/stdc++.h>
using namespace std; 


// Time complexity :  O(N log N)

// Space complexity : O(N) for min-heap

void kthLargestElement(vector<int> &ropes, int k){

    // For Min Heap :------------------------------------------------
    priority_queue<int, vector<int>, greater<int>> minHeap;
    for(int i = 0; i < k; i++){
        minHeap.push(ropes[i]);
    }
    
    
    for(int i = k; i < ropes.size();i++){
        if(ropes[i] > minHeap.top()){
            minHeap.pop();
            minHeap.push(ropes[i]);
        }
    }
    cout << "The k-th largest element is : " << minHeap.top() << endl;
}


int main(){

    vector<int> ropes = {10,3,7,4,1,9,2,6};
    int k = 3;
    kthLargestElement(ropes, k);
    return 0;
}