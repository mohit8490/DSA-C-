#include<iostream>
#include<bits/stdc++.h>
using namespace std; 

//  Time complexity :  O(N log N)
//  Space complexity : O(N)  for min-heap

void minCostRope(vector<int> &ropes){

    // For Min Heap :------------------------------------------------
    priority_queue<int, vector<int>, greater<int>> maxHeap;

    // Step 1: Insert all ropes into min-heap
    for(int rope : ropes){
        minHeap.push(rope);
    }

    int totalCost = 0;

    // Step 2: While there is more than one rope in the heap
    while(minHeap.size() > 1){
        // Extract the two smallest ropes
        int first = minHeap.top();
        minHeap.pop();
        int second = minHeap.top();
        minHeap.pop();

        // Cost to connect these two ropes
        int cost = first + second;
        totalCost += cost;

        // Insert the new rope back into the min-heap
        minHeap.push(cost);
    }

    cout << "Minimum cost to connect ropes: " << totalCost << endl;
}


int main(){

    vector<int> ropes = {4,2,7,6,9};
    minCostRope(ropes);
    return 0;
}





// ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
// without using priority queue and using own heap implementation
// ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++




// #include <iostream>
// #include <vector>
// using namespace std;

// /*
//     Classical Min Heap implementation
//     Indexing: 0-based
// */

// // Heapify for Min Heap (down-heap)
// void heapify(vector<int>& heap, int n, int i) {
//     int smallest = i;
//     int left = 2 * i + 1;
//     int right = 2 * i + 2;

//     if (left < n && heap[left] < heap[smallest])
//         smallest = left;

//     if (right < n && heap[right] < heap[smallest])
//         smallest = right;

//     if (smallest != i) {
//         swap(heap[i], heap[smallest]);
//         heapify(heap, n, smallest);
//     }
// }

// // Build Min Heap from array
// void buildMinHeap(vector<int>& heap) {
//     int n = heap.size();

//     // Start from last non-leaf node
//     for (int i = n / 2 - 1; i >= 0; i--) {
//         heapify(heap, n, i);
//     }
// }

// // Insert element into Min Heap
// void insertHeap(vector<int>& heap, int value) {
//     heap.push_back(value);
//     int i = heap.size() - 1;

//     // Bubble up
//     while (i > 0) {
//         int parent = (i - 1) / 2;
//         if (heap[parent] > heap[i]) {
//             swap(heap[parent], heap[i]);
//             i = parent;
//         } else {
//             break;
//         }
//     }
// }

// // Delete minimum element (root)
// int deleteMin(vector<int>& heap) {
//     int minVal = heap[0];

//     heap[0] = heap.back();
//     heap.pop_back();

//     heapify(heap, heap.size(), 0);

//     return minVal;
// }

// // Minimum Cost to Connect Ropes
// void minCostRope(vector<int>& ropes) {

//     // Step 1: Build Min Heap
//     buildMinHeap(ropes);

//     int totalCost = 0;

//     // Step 2: Keep combining two smallest ropes
//     while (ropes.size() > 1) {

//         // Extract two smallest ropes
//         int first = deleteMin(ropes);
//         int second = deleteMin(ropes);

//         int cost = first + second;
//         totalCost += cost;

//         // Insert combined rope back
//         insertHeap(ropes, cost);
//     }

//     cout << "Minimum cost to connect ropes: " << totalCost << endl;
// }

// int main() {

//     vector<int> ropes = {4, 2, 7, 6, 9};
//     minCostRope(ropes);

//     return 0;
// }
