#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;



// ********************************************************************************
//                          LeetCode(31)(medium)(next permutation)(array & vector)
// ********************************************************************************


// 📌 Problem Statement

// You are given an array (or string) representing a number/permutation.
// Find the next lexicographically greater permutation.
// If such a permutation does not exist (i.e., the array is in descending order → last permutation), then rearrange it into the smallest permutation (ascending order).


// 📌  Conditions & Cases

// If the sequence is increasing (like 1 2 3)
// → The next permutation is simply swapping the last two elements → 1 3 2.
// If the sequence is decreasing (like 3 2 1)
// → It’s already the last permutation → return the first permutation (1 2 3).


// 📌 General Case

// Find the rightmost position where the sequence decreases (the "pivot").
// Swap it with the next larger element (successor).
// Reverse the suffix.


// 📌 Step-by-Step Solution (Algorithm)

// Let array = [1, 2, 3, 6, 5, 4]

// Step 1: Find Pivot
// Find the rightmost index i such that:
// arr[i] < arr[i+1]
// Scan from right  3 < 6
// So pivot = index 2 (value 3).

// Step 2: Find Successor
// Find the smallest number greater than arr[pivot] in the suffix (to the right).
// In [6, 5, 4], the first number greater than 3 (from right) is 4.
// Successor = 4.

// Step 3: Swap Pivot & Successor
// Swap 3 and 4:
// [1, 2, 4, 6, 5, 3]

// Step 4: Reverse Suffix
// Reverse everything after pivot (index 2):
// [1, 2, 4, 3, 5, 6]
// This is the next permutation.

// 📌  Example Runs
// Example 1
// Input:  [1, 2, 3]
// Output: [1, 3, 2]





void nextPermutation(vector<int>& n, int size) {
    int pivot = -1;

    // Step 1: Find pivot (rightmost index where n[i] < n[i+1])
    for (int i = size - 2; i >= 0; i--) {
        if (n[i] < n[i + 1]) {
            pivot = i;
            break;
        }
    }

    // If no pivot found → array is descending → reverse to smallest
    if (pivot == -1) {
        // reverse(n.begin(), n.end());   built in fne
        int i = 0;
        int j = size - 1;
        while (i < j) {
            swap(n[i], n[j]);
            i++;
            j--;
        }
        return;
    }

    // Step 2: Find successor (rightmost element > pivot)
    for (int i = size - 1; i > pivot; i--) {
        if (n[i] > n[pivot]) {
            swap(n[i], n[pivot]);
            break;
        }
    }

    // Step 3: Reverse suffix starting from pivot+1

    // reverse(n.begin() + pivot + 1, n.end());     built fnf
    int j = size - 1;
    int i = pivot + 1;
    while (i <= j) {
        swap(n[i], n[j]);
        i++;
        j--;
    }
    for(int i = 0; i < size; i++){
        cout<<n[i];
    }
}

int main() {
    vector<int> n = {1, 2, 3, 6, 5, 4};
    int size = n.size();

    nextPermutation(n, size);

    return 0;
}



