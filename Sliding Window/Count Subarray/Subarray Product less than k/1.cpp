#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int countSubarrayProductLessThanK(vector<int>& arr, int k){

    if(k <= 1) return 0;   // Important edge case

    int n = arr.size();
    int count = 0;
    int st = 0;
    int end = 0;
    long long product = 1; // Use long long to handle large products
    while(end < n){
        product *= arr[end];
        while(product >= k && st <= end){ // if product is greater than or equal to k then we need to shrink the window from the left until product is less than k.
            product /= arr[st];
            st++;
        }
        count += (end - st + 1); // adding size of the current valid window to the count
        end++; // increase window size by moving end pointer for next valid window.
    }
    return count;
}



int main(){

    vector<int> arr = {2,5,10,8,100,1000,5,15};
    int k = 999;
    int result = countSubarrayProductLessThanK(arr, k);
    cout << "Number of subarrays with product less than " << k << ": " << result << endl;
    return 0;

}