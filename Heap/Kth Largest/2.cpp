#include<iostream>
#include<bits/stdc++.h>
using namespace std; 


// Time complexity :  O(N log N)

// Space complexity : O(N) for max-heap

void kthLargestElement(vector<int> &ropes, int k){

    // For Max Heap :------------------------------------------------
    priority_queue<int> maxHeap;
    for(int rope : ropes){
        maxHeap.push(rope);
    }
    
    int j = k;

    while(k > 1 && !maxHeap.empty()){
        maxHeap.pop();
        k--;
    }

    if(!maxHeap.empty()){
        cout << "The k-th largest element is : " << maxHeap.top() << endl;
    }else{
        cout << "There is no " << j << "-th largest element." << endl;
    }
}


int main(){

    vector<int> ropes = {10,3,7,4,1,9,2,6};
    int k = 3;
    kthLargestElement(ropes, k);
    return 0;
}