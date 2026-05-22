#include<iostream>
#include<vector>
using namespace std;

// ===============================================================
//                          LeetCode(189)(medium)(rotate array)(array & vector)
// ===============================================================


void rotate(vector<int>&arr, int n, int k){

    k = k % n;  // if k is greater than n then we will do k mod n because after n rotations the array will be same as original array and we need to rotate only the remaining k mod n times.
    for(int i = 0; i < k; i++){   
        
        int lastElement = arr[n-1];

        for(int j = n-1; j > 0; j--){
            arr[j] = arr[j-1];
        }

        arr[0] = lastElement;   // moved outside loop
    }
}
// But problem with this approach is that it is done with k passes in the array and time complexity is 0(n*k) and space complexity is 0(1) because we are not using any extra space. 
// which is not desirable and not need for leetcode problem criteria.


// so we can optimize it by using reversal algorithm and it is done with one pass in the array and time complexity is 0(n) and space complexity is 0(1) because we are not using any extra space.
void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;

        if (k == 0) return;

        reverse(nums.begin(), nums.end());        // Step 1
        reverse(nums.begin(), nums.begin() + k);  // Step 2
        reverse(nums.begin() + k, nums.end());    // Step 3
}

int main(){

    vector<int> arr = {1,2,3,4,5,6,7,8,9};

    int n = arr.size();
    int k = 3;

    cout<<"The original array is = ";

    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }

    cout<<endl;

    cout<<"The rotated array is = ";

    rotate(arr,n,k);

    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}