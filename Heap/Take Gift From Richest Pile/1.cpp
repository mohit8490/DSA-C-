#include<iostream>
#include<bits/stdc++.h>
using namespace std; 

// Time complexity :  O(N log N)
// Space complexity : O(N) for max-heap


// ++++++++++++++++++++++++++++++++++++++++++
// Same as Magician And Chocolates problem
// ++++++++++++++++++++++++++++++++++++++++++

void takeGiftsFromRichestPile(vector<int> &gifts){

    // Max Heap: richest pile always on top
    priority_queue<int> maxHeap;

    // Step 1: Put all gift piles into max-heap
    for(int pile : gifts){
        maxHeap.push(pile);
    }

    int totalGiftsTaken = 0;
    int k = 5;          // number of seconds / operations
    int time = k;

    // Step 2: Repeat k times
    while(k > 0 && !maxHeap.empty()){
        
        // Take gifts from richest pile
        int richestPile = maxHeap.top();
        maxHeap.pop();

        // Take all gifts from that pile
        totalGiftsTaken += richestPile;

        // Remaining gifts go back as half
        int remaining = richestPile / 2;
        if(remaining > 0){
            maxHeap.push(remaining);
        }

        k--;
    }

    cout << "Maximum gifts taken in "
         << time << " seconds is "
         << totalGiftsTaken << endl;
}

int main(){

    vector<int> gifts = {2, 4, 8, 6, 10};
    takeGiftsFromRichestPile(gifts);

    return 0;
}
