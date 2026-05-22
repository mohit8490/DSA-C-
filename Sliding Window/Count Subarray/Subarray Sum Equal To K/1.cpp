#i#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;



// Brute Force Approach. Time Complexity: O(n^3)
int countKSumSubarrays(vector<int> &arr, int k) {
    int count = 0;
    int n = arr.size();
    for(int i = 0; i <n; i++){
        for(int j = i; j <n; j++){
            int sum = 0;
            for(int l = i; l <= j; l++){
                sum += arr[l];
            }
            if(sum == k){
                count++;
            }
        }
    }
    return count;
}



// Optimized Approach using Prefix Sum   Time Complexity: O(n^2)
int countKSumSubarrays(vector<int> &arr, int k) {
    int count = 0;
    int n = arr.size();
    for(int i = 0; i <n; i++){
        int sum = 0;
        for(int j = i; j <n; j++){
            sum += arr[j];
            if(sum == k){
                count++;
            }
        }
    }
    return count;
}



// Optimal Approach using using sliding window . Time Complexity: O(n)
int countKSumSubarrays(vector<int> &arr, int k) {
    vector<int> prefixSum(arr.size(), 0);
    prefixSum[0] = arr[0];
    for(int i = 1; i < arr.size(); i++) {
        prefixSum[i] = prefixSum[i - 1] + arr[i];
    }
    unordered_map<int, int> m;
    int total = 0; // Total no. of k-sum subarrays
    for(int j = 0; j < arr.size(); j++) {
        if(prefixSum[j] == k) {
            total++;
        }
        int val = prefixSum[j] - k;
        if(m.find(val) != m.end()) {      // agar value exist karti he to uski frequency ko total me add kar do. kyuki jitni baar value exist karti he utni baar k-sum subarray ban sakti he.
            total += m[val];
            
        }         // aur us value ki frequency ko map me increment kar do. kyuki agar same prefix sum aata he to uski frequency badh jayegi. or jitni baar same prefix sum aayega utni baar k-sum subarray ban sakti he.
        m[prefixSum[j]]++;   // or agar value exist nahi karti he to uski frequency ko 1 kar do. kyuki agar same prefix sum aata he to uski frequency badh jayegi. or jitni baar same prefix sum aayega utni baar k-sum subarray ban sakti he.
    }
    return total;
}

// orr **********************************************
int countKSumSubarrays(vector<int> &arr, int k) {
    unordered_map<int,int> m;
    int prefixSum = 0;
    int total = 0;

      m[0] = 1;// Important

    for(int i = 0; i < arr.size(); i++) {
        prefixSum += arr[i];

        if(m.find(prefixSum - k) != m.end()) {
            total += m[prefixSum - k];
        }

        m[prefixSum]++;
    }

    return total;
}


int main() {
    vector<int> arr = {6,-1,-3,4,-2,2,4,6,-12,-2};
    int result = countKSumSubarrays(arr, 0);
    cout << "Number of zero-sum subarrays: " << result << endl;
    return 0;
}