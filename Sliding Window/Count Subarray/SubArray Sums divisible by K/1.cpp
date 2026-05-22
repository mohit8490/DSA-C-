#i#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;



// Brute Force Approach. Time Complexity: O(n^3)
int countSubarrysumDivisibleByK1(vector<int> &arr, int k) {
    int count = 0;
    int n = arr.size();
    for(int i = 0; i <n; i++){
        for(int j = i; j <n; j++){
            int sum = 0;
            for(int l = i; l <= j; l++){
                sum += arr[l];
            }
            if(sum % k == 0){
                count++;
            }
        }
    }
    return count;
}



// Optimized Approach using Prefix Sum   Time Complexity: O(n^2)
int countSubarrysumDivisibleByK2(vector<int> &arr, int k) {
    int count = 0;
    int n = arr.size();
    for(int i = 0; i <n; i++){
        int sum = 0;
        for(int j = i; j <n; j++){
            sum += arr[j];
            if(sum % k == 0){
                count++;
            }
        }
    }
    return count;
}



// Optimal Approach using using sliding window . Time Complexity: O(n)
int countSubarrysumDivisibleByK3(vector<int> &arr, int k) {
    vector<int> prefixSum(arr.size(), 0);
    prefixSum[0] = arr[0] % k;  // to check the remainder of the prefix sum when divided by k. kyuki agar prefix sum ka remainder 0 aata he to iska matlab he ki prefix sum k se divisible he. or agar prefix sum ka remainder same aata he to iska matlab he ki dono prefix sum ke beech me jo subarray hoga uska sum k se divisible hoga.. just like conu subarray sum equal to 0.
    if(prefixSum[0] < 0) {
        prefixSum[0] += k;  // Handle negative remainder
    }
    for(int i = 1; i < arr.size(); i++) {
        prefixSum[i] = prefixSum[i - 1] + arr[i];   // find sum of prefix sum
        prefixSum[i] = prefixSum[i] % k;  // and find remainder of prefix sum.to check the remainder of the prefix sum when divided by k. kyuki agar prefix sum ka remainder 0 aata he to iska matlab he ki prefix sum k se divisible he. or agar prefix sum ka remainder same aata he to iska matlab he ki dono prefix sum ke beech me jo subarray hoga uska sum k se divisible hoga.. just like conu subarray sum equal to 0.
        if(prefixSum[i] < 0) {
            prefixSum[i] += k;  // Handle negative remainder
        }
    }
    unordered_map<int, int> m;
    int total = 0; // Total no. of k-sum subarrays
    for(int j = 0; j < arr.size(); j++) {
        if(prefixSum[j] == 0) {
            total++;
        }

        if(m.find(prefixSum[j]) != m.end()) {      // agar value already exist karti he to uski frequency ko total me add kar do. kyuki jitni baar value exist karti he utni baar k-sum subarray ban sakti he.
            total += m[prefixSum[j]];
            
        }         // aur us value ki frequency ko map me increment kar do. kyuki agar same prefix sum aata he to uski frequency badh jayegi. or jitni baar same prefix sum aayega utni baar k-sum subarray ban sakti he.
        m[prefixSum[j]]++;   // or agar value exist nahi karti he to uski frequency ko 1 kar do. kyuki agar same prefix sum aata he to uski frequency badh jayegi. or jitni baar same prefix sum aayega utni baar k-sum subarray ban sakti he.
    }
    return total;
}

// orr **********************************************
int countSubarraysDivByK(vector<int> &arr, int k) {
    unordered_map<int,int> m;
    int prefixSum = 0;
    int total = 0;

    m[0] = 1;   // Important: handles subarrays starting from index 0

    for(int i = 0; i < arr.size(); i++) {
        prefixSum += arr[i];

        // Take modulo
        prefixSum %= k;

        // Handle negative remainder
        if(prefixSum < 0)
            prefixSum += k;

        // If same remainder seen before
        if(m.find(prefixSum) != m.end()) {
            total += m[prefixSum];
        }

        m[prefixSum]++;
    }

    return total;
}


int main() {
    vector<int> arr = {6,-1,-3,4,-2,2,4,6,-12,-2};
    int result = countSubarraysDivByK(arr, 4);
    cout << "Number of k-sum subarrays: " << result << endl;
    return 0;
}