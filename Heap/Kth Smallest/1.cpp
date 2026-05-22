#include<iostream>
#include<bits/stdc++.h>
using namespace std; 


// Time complexity :  O(N log N)

// Space complexity : O(N) for min-heap

void kthSmallestElement(vector<int> &ropes, int k){

    // For Max Heap :------------------------------------------------
    priority_queue<int> maxHeap;
    for(int i = 0; i < k; i++){
        maxHeap.push(ropes[i]);
    }
    
    
    for(int i = k; i < ropes.size();i++){
        if(ropes[i] < maxHeap.top()){
            maxHeap.pop();
            maxHeap.push(ropes[i]);
        }
    }
    cout << "The k-th smallest element is : " << maxHeap.top() << endl;
}


int main(){

    vector<int> ropes = {10,3,7,4,1,9,2,6};
    int k = 3;
    kthSmallestElement(ropes, k);
    return 0;
}