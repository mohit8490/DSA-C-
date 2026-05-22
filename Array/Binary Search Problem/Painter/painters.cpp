#include<iostream>
#include<vector>
#include<climits>
using namespace std;


// Painter’s Partition Problem (same as Book Allocation)

// Source:                              Greek For Greeks (Book Allocation), LeetCode (Split Array Largest Sum) (410).
// Type:                                Binary Search on Answer + Greedy check.
// Difficulty:                          Hard (LeetCode), Medium/Hard (GFG).
// Where It Appears in Interviews:      Amazon, Microsoft, Google, Adobe, Flipkart, etc. (very popular).


// 📌 Problem Understanding

// You have n boards, each board has a length arr[i].
// You have m painters (workers).
// Each painter can only paint continuous boards.
// You cannot split a board between two painters.
// All painters work at the same speed.
// Goal: Divide boards among painters such that the time taken (the max work done by a single painter) is minimized.



// 📌 In other words:

// Partition arr into m continuous subarrays.
// Minimize the maximum sum among these subarrays.



// 📌 Conditions

// No splitting of boards → one board = one painter only.
// Continuous allocation → painter’s work = continuous sequence in array.
// Example: [40,10] is valid, but [40,20] skipping 10 is invalid.
// Every painter must get at least one board (if m <= n).
// If m > n, it’s impossible → return -1.
// Answer is bounded:
// Minimum possible = max(arr) (largest board, since at least one painter must handle it).
// Maximum possible = sum(arr) (if only one painter does all).



// 📌 Optimization goal:

// Minimize the maximum workload assigned to any single painter.
// Example
// arr = [40, 10, 20, 30]
// m = 2

// Split 1: [40,10] | [20,30] → loads = 50, 50 → max = 50 
// Split 2: [40,10,20] | [30] → loads = 70, 30 → max = 70 
// Split 3: [40] | [10,20,30] → loads = 40, 60 → max = 60 

// so, here maximums are 50, 70, 60 and its minimum is 50. so 50 is our answer.
// so we find minimum of these maximums.

// Best (minimum maximum) = 50





bool isValid(vector<int>& arr, int n, int m, int mid){
    int NoOfPainters = 1;
    int sumOfTime = 0;

    for(int i = 0; i < n; i++){
        if(arr[i] > mid){
            return false;
        }

        if(sumOfTime + arr[i] <= mid){
            sumOfTime += arr[i];
        }else{
            NoOfPainters++;
            sumOfTime = arr[i];
        }
    }

    return NoOfPainters > m ? false : true;

}



int painters(vector<int>& arr, int n, int m){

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

    vector<int> arr = {40,30,10,20};
    int n = arr.size();
    int m = 2;

    cout<<painters(arr,n,m)<<endl;


    return 0;
}