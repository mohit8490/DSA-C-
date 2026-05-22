#include<iostream>
#include<bits/stdc++.h>
using namespace std; 

//  Time complexity :  O(N log N)
//  Space complexity : O(N)  for max-heap

void maxChocolate(vector<int> &bags){

    // For Max Heap :------------------------------------------------
    priority_queue<int> maxHeap;  // max-heap

    // Step 1: Insert all ropes into max-heap
    for(int chocolates : bags){
        maxHeap.push(chocolates);
    }

    int totalChocolate = 0;
    int k = 5;
    int time = k;

    while(k > 0 && !maxHeap.empty()){
        // extract the largest bag of chocolates
        int first = maxHeap.top();
        maxHeap.pop();

        
        int cost = first ;
        totalChocolate += cost;
        int remaining = first / 2;
        if(remaining > 0){
            maxHeap.push(remaining);
        }

        k--;
    }

    cout << "The Maximum chocolates eaten in " << time << " seconds of time is " << totalChocolate << endl;
}


int main(){

    vector<int> bags = {2,4,8,6,10};
    maxChocolate(bags);
    return 0;
}




// ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
// without using priority queue and using own heap implementation
// ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++

// #include <iostream>
// #include <vector>
// using namespace std;

// /*
//     Classical Max Heap implementation
//     Indexing used: 0-based
// */



// // Heapify (for deletion / build heap)
// void heapify(vector<int>& heap, int n, int i) {
//     int largest = i;              // assume root is largest
//     int left = 2 * i + 1;         // left child
//     int right = 2 * i + 2;        // right child

//     if (left < n && heap[left] > heap[largest])
//         largest = left;

//     if (right < n && heap[right] > heap[largest])
//         largest = right;

//     if (largest != i) {
//         swap(heap[i], heap[largest]);
//         heapify(heap, n, largest);   // recursive call
//     }
// }


// // Build Max Heap from array
// void buildMaxHeap(vector<int>& heap) {
//     int n = heap.size();

//     // Start from last non-leaf node
//     for (int i = n / 2 - 1; i >= 0; i--) {
//         heapify(heap, n, i);
//     }
// }



// // Insert element into heap
// void insertHeap(vector<int>& heap, int value) {
//     heap.push_back(value);      // insert at end
//     int i = heap.size() - 1;

//     // Fix heap property (up-heap / bubble up)
//     while (i > 0) {
//         int parent = (i - 1) / 2;
//         if (heap[parent] < heap[i]) {
//             swap(heap[parent], heap[i]);
//             i = parent;
//         } else {
//             break;
//         }
//     }
// }



// // Delete root (extract max)
// int deleteMax(vector<int>& heap) {
//     int maxVal = heap[0];

//     // Replace root with last element
//     heap[0] = heap.back();
//     heap.pop_back();

//     // Restore heap property
//     heapify(heap, heap.size(), 0);

//     return maxVal;
// }

// // Chocolate problem logic
// void maxChocolate(vector<int>& bags) {

//     // Step 1: Build max heap
//     buildMaxHeap(bags);

//     int totalChocolate = 0;
//     int k = 5;
//     int time = k;

//     while (k > 0 && !bags.empty()) {

//         // Step 2: Extract maximum chocolates
//         int maxBag = deleteMax(bags);

//         totalChocolate += maxBag;

//         // Step 3: Insert remaining chocolates
//         int remaining = maxBag / 2;
//         if (remaining > 0) {
//             insertHeap(bags, remaining);
//         }

//         k--;
//     }

//     cout << "The Maximum chocolates eaten in "
//          << time << " seconds of time is "
//          << totalChocolate << endl;
// }

// int main() {

//     vector<int> bags = {42, 4, 8, 6, 10};
//     maxChocolate(bags);

//     return 0;
// }
