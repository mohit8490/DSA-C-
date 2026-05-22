#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;



// Brute Force Approach. Time Complexity: O(n^3)
int countZeroSumSubarrays1(vector<int> &arr) {
    int count = 0;
    int n = arr.size();
    for(int i = 0; i <n; i++){
        for(int j = i; j <n; j++){
            int sum = 0;
            for(int k = i; k <= j; k++){
                sum += arr[k];
            }
            if(sum == 0){
                count++;
            }
        }
    }
    return count;
}



// Optimized Approach using Prefix Sum   Time Complexity: O(n^2)
int countZeroSumSubarrays2(vector<int> &arr) {
    int count = 0;
    int n = arr.size();
    for(int i = 0; i <n; i++){
        int sum = 0;
        for(int j = i; j <n; j++){
            sum += arr[j];
            if(sum == 0){
                count++;
            }
        }
    }
    return count;
}



// Optimal Approach using using sliding window . Time Complexity: O(n)
int countZeroSumSubarrays3(vector<int> &arr) {
    unordered_map<int, int> m;
    int total = 0; // Total no. of zero-sum subarrays
    int prefixSum = 0; // To store the current prefix sum

    m[0] = 1; // Initialize with prefix sum 0 occurring once
    for(int i = 0; i < arr.size(); i++) {
        prefixSum += arr[i];
        if(m.find(prefixSum) != m.end()) {
            total += m[prefixSum];
            m[prefixSum]++;
        }else {
            m[prefixSum] = 1;
        }
        
    }
    return total;
}
int main() {
    vector<int> arr = {6,-1,-3,4,-2,2,4,6,-12,-2};
    int result = countZeroSumSubarrays(arr);
    cout << "Number of zero-sum subarrays: " << result << endl;
    return 0;
}