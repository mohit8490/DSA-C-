#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;


void merge(vector<int>& arr, int st, int mid, int end) {
    vector<int> temp;   // ✅ FIX: temp should be empty vector

    int i = st;          // pointer for left part
    int j = mid + 1;     // pointer for right part

    // Merge both parts
    while (i <= mid && j <= end) {
        if (arr[i] <= arr[j]) {
            temp.push_back(arr[i]);
            i++;
        } else {
            temp.push_back(arr[j]);
            j++;
        }
    }

    // Copy remaining elements
    while (i <= mid) {
        temp.push_back(arr[i]);
        i++;
    }

    while (j <= end) {
        temp.push_back(arr[j]);
        j++;
    }

    // Copy temp back to original array
    for (int idx = 0; idx < temp.size(); idx++) {
        arr[st + idx] = temp[idx];
    }
}


// for dividing the array into portions
void mergeSort(vector<int>& arr, int st, int end, int portion, int k) {
    // base condition
    if (portion <= 1 || st >= end) {  //if portion equal to less than 1.   or st > end then we need to stop the dividing the array.
        return;
    }

    //  mid calculation for portion logic
    int mid = st + (portion / 2) * k - 1;

    // left portion
    mergeSort(arr, st, mid, portion / 2, k);

    // right portion
    mergeSort(arr, mid + 1, end, portion - (portion / 2), k);

    // merge portions
    merge(arr, st, mid, end);
}

vector<int> mergeKsortedArray(vector<vector<int>>& arr, int k) {
    vector<int> sorted;


    // convert 2D array into 1D array
    for (int i = 0; i < arr.size(); i++) {
        for (int j = 0; j < arr[i].size(); j++) {
            sorted.push_back(arr[i][j]);
        }
    }

    mergeSort(sorted, 0, sorted.size() - 1, arr.size(), k);
    // portion = no. of column
    // k = no. of row
    return sorted;
}

int main() {
    vector<vector<int>> arr = {
        {1, 5, 9},
        {2, 6, 10},
        {3, 7, 11},
        {4, 8, 12}
    };

    int k = arr[0].size();  // size of each row

    vector<int> result = mergeKsortedArray(arr, k);

    for (int x : result) {
        cout << x << " ";
    }

    return 0;
}
