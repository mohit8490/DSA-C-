#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;

vector<int> mergeKsortedArray(vector<vector<int>>& arr, int k) {

    // min-heap: {value, {row, col}}
    priority_queue<
        pair<int, pair<int,int>>,
        vector<pair<int, pair<int,int>>>,
        greater<pair<int, pair<int,int>>>
    > minHeap;

    vector<int> sorted;

    // Step 1: push first element of each row
    for (int i = 0; i < k; i++) {
        minHeap.push({arr[i][0], {i, 0}});
    }

    // Step 2: process heap
    while (!minHeap.empty()) {
        auto top = minHeap.top();
        minHeap.pop();

        int val = top.first;
        int row = top.second.first;
        int col = top.second.second;

        sorted.push_back(val);

        // push next element from same row
        if (col + 1 < arr[row].size()) {
            minHeap.push({arr[row][col + 1], {row, col + 1}});
        }
    }

    return sorted;
}

int main() {
    vector<vector<int>> arr = {
        {1, 5, 9},
        {2, 6, 10},
        {3, 7, 11},
        {4, 8, 12}
    };

    int k = arr.size();

    vector<int> result = mergeKsortedArray(arr, k);

    for (int x : result) {
        cout << x << " ";
    }

    return 0;
}



