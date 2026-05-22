#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;



// 📌 Problem Understanding

// You have n stalls at different positions (arr[i]).
// You need to place m cows in these stalls.
// Each stall can hold at most 1 cow.
// You want to place cows such that the minimum distance between any two cows is as large as possible.
// Task: Find the largest minimum distance you can achieve.


// 📌 Conditions (just like Painter / Book Allocation)

// Stalls must be used as given → cows can only be placed at stall positions, not anywhere else.
// No sharing stalls → one stall = one cow.
// Every cow must be placed → if not possible, invalid.

// 📌 Answer range:

// Minimum possible distance = 1 (closest two stalls).
// Maximum possible distance = max(stall) – min(stall) (if cows at extreme ends).
// Optimization goal →  Maximize the minimum distance between cows.







//  Check if we can place k cows with at least 'mid' distance apart
bool isValid(vector<int>& arr, int n, int m, int mid) {
    int cowCount = 1;           // place first cow at first stall
    int lastStallPos = arr[0];       // last cow placed at this stall

    for (int i = 1; i < n; i++) {
        if (arr[i] - lastStallPos >= mid) {   // can place next cow here
            cowCount++;
            lastStallPos = arr[i];
        }
        if (cowCount == m) return true;  // all cows placed
    }
    return false;   // could not place all cows
}


int aggressiveCows(vector<int>& arr, int n, int m) {
    sort(arr.begin(), arr.end());   // sort stall positions

    int st = 1;                         // min distance
    int end = arr[n-1] - arr[0];        // max possible distance
    int ans = -1;

    while (st <= end) {
        int mid = st + (end - st) / 2;
        if (isValid(arr, n, m, mid)) {
            ans = mid;           // valid → try larger distance
            st = mid + 1;
        } else {
            end = mid - 1;       // not valid → try smaller distance
        }
    }
    return ans;
}


int main() {
    vector<int> arr = {1, 2, 8, 4, 9};  // stall positions
    int n = arr.size();
    int m = 3;  // number of cows

    cout << aggressiveCows(arr, n, m) << endl; // Expected output: 3
    return 0;
}
