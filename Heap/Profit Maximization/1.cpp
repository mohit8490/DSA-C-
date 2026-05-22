


#include<iostream>
#include<bits/stdc++.h>
using namespace std; 



// we have an array :-
// It represnets number of seats available in each row of a theatre
// index + 1 -> row number and value -> number of seats available in that row

// [6, 4, 2, 3]
// 6 -> 6 seat are available at 1st row
// 4 -> 4 seat are available at 2nd row
// 2 -> 2 seat are available at 3rd row
// 3 -> 3 seat are available at 4th row

// There are n customers coming to the theatre one by one
// A customer always chooses a row which has maximum number of seats available
// The owner of the theatre wants to maximize his profit
// The profit earned by the owner when a customer sits in a row is equal to the number of seats available in that row before the customer sits
// After the customer sits in that row, the number of seats available in that row decreases by 1
// Find the maximum profit the owner can earn after all n customers have seated

void profitMaximization(vector<int> &rows){

    // For Max Heap :------------------------------------------------
    priority_queue<int> maxHeap;  // max-heap

    // Step 1: Insert all rows into max-heap
    for(int seats : rows){
        maxHeap.push(seats);
    }

    int noOfCustomers = 5;
    int k = noOfCustomers;
    int totalIncome = 0;


    while(noOfCustomers > 0 && !maxHeap.empty()){
        // extract the row with maximum seats available
        int first = maxHeap.top();
        maxHeap.pop();

        totalIncome += first;

        int remaining = first - 1;
        if(remaining > 0){
            maxHeap.push(remaining);
        }
        noOfCustomers--;
    }

    cout << "The Maximum Income can Theatre owner can earn from "<<k << " customers is " << totalIncome << endl;
}


int main(){

    vector<int> rows = {6,4,2,3};
    profitMaximization(rows);
    return 0;
}




// ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
// without using priority queue and using own heap implementation
// ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++


// #include <iostream>
// #include <vector>
// using namespace std;

// /*
//     Classical Max Heap (0-based indexing)
// */

// // Heapify: restore heap property from index i downward
// void heapify(vector<int>& heap, int n, int i) {
//     int largest = i;
//     int left = 2 * i + 1;
//     int right = 2 * i + 2;

//     if (left < n && heap[left] > heap[largest])
//         largest = left;

//     if (right < n && heap[right] > heap[largest])
//         largest = right;

//     if (largest != i) {
//         swap(heap[i], heap[largest]);
//         heapify(heap, n, largest);
//     }
// }

// // Build Max Heap from array
// void buildMaxHeap(vector<int>& heap) {
//     int n = heap.size();
//     for (int i = n / 2 - 1; i >= 0; i--) {
//         heapify(heap, n, i);
//     }
// }

// // Insert value into Max Heap
// void insertHeap(vector<int>& heap, int value) {
//     heap.push_back(value);
//     int i = heap.size() - 1;

//     // Bubble up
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

// // Delete and return maximum element
// int deleteMax(vector<int>& heap) {
//     int maxVal = heap[0];
//     heap[0] = heap.back();
//     heap.pop_back();
//     heapify(heap, heap.size(), 0);
//     return maxVal;
// }

// // Profit Maximization using Classical Max Heap
// void profitMaximization(vector<int>& rows, int B) {

//     // Step 1: Build Max Heap
//     buildMaxHeap(rows);

//     int totalIncome = 0;

//     // Step 2: Sell B tickets
//     while (B > 0 && !rows.empty()) {

//         // Extract row with maximum seats
//         int maxSeats = deleteMax(rows);

//         // Sell one ticket
//         totalIncome += maxSeats;

//         // Push remaining seats back
//         if (maxSeats - 1 > 0) {
//             insertHeap(rows, maxSeats - 1);
//         }

//         B--;
//     }

//     cout << "The Maximum Income the Theatre Owner can earn is: "
//          << totalIncome << endl;
// }

// int main() {

//     vector<int> rows = {6, 4, 2, 3};
//     int B = 5;

//     profitMaximization(rows, B);

//     return 0;
// }
