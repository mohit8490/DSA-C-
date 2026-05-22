#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;



// ***********************************************************************
// *************************** Count Score Of Array Less Than K ***************************
// ***********************************************************************

// Score of subarray = sum of all element in that subarray * length of that subarray.
// we have to count the number of subarrays whose score is less than k.



// Brute Force Approach. Time Complexity: O(n^3)
int countSubarrayScoreLessThanK1(vector<int> &arr, long long k) {
    int n = arr.size();
    int count = 0;

    for(int i = 0; i < n; i++){
        for(int j = i; j < n; j++){
            long long sum = 0;

            for(int l = i; l <= j; l++){
                sum += arr[l];
            }

            long long length = j - i + 1;
            long long score = sum * length;

            if(score < k)
                count++;
        }
    }

    return count;
}

// Optimized Approach using Prefix Sum   Time Complexity: O(n^2)
int countSubarrayScoreLessThanK2(vector<int> &arr, long long k) {
    int n = arr.size();
    int count = 0;

    for(int i = 0; i < n; i++){
        long long sum = 0;

        for(int j = i; j < n; j++){
            sum += arr[j];

            long long length = j - i + 1;
            long long score = sum * length;

            if(score < k)
                count++;
        }
    }

    return count;
}



// Optimal Approach using using sliding window . Time Complexity: O(n)
long long countSubarrayScoreLessThanK(vector<int>& arr, long long k) {

    long long sum = 0;
    long long count = 0;
    int st = 0;

    for(int end = 0; end < arr.size(); end++) {

        sum += arr[end];
        long long lengthOfSubarray = end - st + 1;
        long long score = sum * lengthOfSubarray;

        while(score >= k) {
            sum -= arr[st];
            st++;
        }

        count += (end - st + 1);
        // count += lengthOfSubarray; // adding size of the current valid window to the count
    }

    return count;
}



int main() {

    vector<int> arr = {2,1,4,3,5};
    long long k = 10;

    cout << "Number of subarrays with score less than "
         << k << " : "
         << countSubarrayScoreLessThanK(arr, k);

    return 0;
}

