#include<iostream>
#include<climits>
#include<algorithm>
#include<vector>
using namespace std;


// Capacity to Ship Packages Within D Days


// You are given:
// An array weights[] where weights[i] = weight of the i-th package.
// An integer days = the maximum number of days you have to ship all packages.
// 👉 You must ship packages in order (cannot reorder).
// 👉 Each day, you load packages onto a ship with a capacity limit.
// 👉 If the next package doesn’t fit, it goes to the next day.
// 👉 Goal: Find the minimum ship capacity needed to ship all packages within days.

// 🔑 Conditions
// Ship capacity ≥ max single package
// (otherwise that package can never be shipped).
// Ship capacity ≤ sum of all packages
// (upper bound, because if you ship everything in 1 day, that’s the max).
// The problem is about finding the minimum possible capacity that still allows shipping within days.

// 📊 Example
// weights = [3,2,2,4,1,4], days = 3
// If capacity = 6 → possible:
// Day1 = [3,2] (sum=5)
// Day2 = [2,4] (sum=6)
// Day3 = [1,4] (sum=5) ✅ fits in 3 days

// If capacity = 5 → not possible:
// Day1 = [3,2] = 5
// Day2 = [2] = 2, next [4] doesn’t fit → Day3 = [4]
// Day4 = [1,4] = 5 ❌ takes 4 days > 3
// 👉 Answer = 6

// ⚙️ How to solve
// We use Binary Search on Answer (because the answer is in a range).
// Lower bound (st) = max(weights)
// (ship must fit the heaviest package at least).
// Upper bound (end) = sum(weights)
// (ship carries everything in 1 day).
// Binary search between st and end:
// Check mid capacity with a helper function (isValid).
// If isValid = true → we can try smaller capacity (move end).
// If false → we need bigger capacity (move st).
// Stop when you find the minimum valid capacity.
// 🔨 Complexity
// Each check (isValid) takes O(n).
// Binary search runs O(log(sum(weights) – max(weights))).
// Total complexity = O(n log(sum)), which is efficient.

// 📌 LeetCode info
// Platform: LeetCode
// Problem No.: 1011
// Title: Capacity To Ship Packages Within D Days
// Difficulty: Medium
// Tags: Binary Search, Greedy

// 🏢 Asked in companies
// This problem (and its variations) has been reported in:
// Amazon
// Google
// Microsoft
// Facebook (Meta)
// Uber
// Adobe





bool isValid(vector<int>& arr, int n, int m, int mid){
    int NoOfDays = 1;
    int currentWeight = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] > mid){
            return false;
        }
        if(currentWeight + arr[i] <= mid){
            currentWeight += arr[i];
        }else{
            currentWeight = arr[i];
            NoOfDays++;
        }
    }

    return NoOfDays <= m ? true : false;
    
    
}





int shipPackages(vector<int>& arr, int n,int m){
    
    if(m > n){        
        return -1;
    } 

    int largest = INT_MIN;
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum += arr[i];
        if(largest < arr[i]){
            largest = arr[i];
        }
    }

    int st = largest;
    int end = sum;
    int ans = -1;


    while(st <= end){
        int mid = st + (end - st)/2;
        if(isValid(arr,n,m,mid)){
            ans = mid;
            end = mid - 1;
        }else{
            st = mid + 1;
        }
    }
    return ans;
}






int main(){

    vector<int> arr = {3,2,2,4,1,4};   // arr[i] = weight of goods 
    int n = arr.size();            // n = no. of goods
    int m = 3;                     // m = no. of days
    cout<<shipPackages(arr,n,m); 




    return 0;
}