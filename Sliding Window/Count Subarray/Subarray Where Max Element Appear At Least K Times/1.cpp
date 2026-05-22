#include<iostream>
#include<vector>
#include<climits>
#include<unordered_map>
using namespace std;


// *********************************************************************************************************************************************************************
// ********************** LEETCODE (2962) (medium) Subarray Where Max Element Appear At Least K Times ******************************************************************
// *********************************************************************************************************************************************************************

int countSubarray(vector<int> &nums, int n, int k){
    int st = 0, end = 0;
    int count = 0;
    unordered_map<int, int> m;
    int maxElement = INT_MIN;
    for(int i = 0; i < n; i++){
        maxElement = max(maxElement, nums[i]);
    }

    while(end < n){
        m[nums[end]]++;  // yaha par har element ki frequency ko map me store kar rahe hai.

        while(m[maxElement] >= k){  // jab tak max element ki frequency k se zyada hai tab tak start pointer ko aage badhate rahege taki hum subarray le sake jisme max element at least k times appear ho.
            count += (n - end);  // yaha par hum count of subarray where max element appear at least k times ko update kar rahe hai. n - end se hume current subarray ke baad wale subarray ki count mil jayegi jisme max element at least k times appear ho.
            m[nums[st]]--;      // use element ki frequency ko map me decrease kar rahe hai kyuki hum start pointer ko aage badha rahe hai.
            st++;            // or suubarray ko chota kar denge from left side by increasing the start pointer.
        }

        end++;              // end pointer ko aage badhate rahege taki hum subarray ko expand kar sake. or count of subarray where max element appear at least k times ko find kar sake.
    }
    return count;         // yaha par hum count of subarray where max element appear at least k times ko return kar rahe hai. agar count 0 hai to iska matlab hai ki koi bhi subarray with max element at least k times nahi mila to hum 0 return kar denge.

}


// without using map we can also solve this problem by maintaining the count of max element in current window and total count of max element in array. we can maintain a window and keep expanding it until we find max element at least k times in current window. once we find max element at least k times in current window then we try to minimize the window size by increasing the start pointer.so that we can get the count of subarray where max element appear at least k times.
int countSubarrayWithoutMap(vector<int> &nums, int n, int k){
    int st = 0, end = 0;
    int count = 0;
    int maxElement = INT_MIN;
    int totalSubarrays = 0;

    for(int i = 0; i < n; i++){
        maxElement = max(maxElement, nums[i]);
    }

    

    while(end < n){
        if(nums[end] == maxElement){
            count++;  // yaha par hum count of max element in current window ko update kar rahe hai.
        }

        while(count >= k){  // jab tak max element ki frequency k se zyada hai tab tak start pointer ko aage badhate rahege taki hum subarray le sake jisme max element at least k times appear ho.
            totalSubarrays += (n - end);  // yaha par hum count of subarray where max element appear at least k times ko update kar rahe hai. n - end se hume current subarray ke baad wale subarray ki count mil jayegi jisme max element at least k times appear ho.
            if(nums[st] == maxElement){
                count--;  // use element ki frequency ko decrease kar rahe hai kyuki hum start pointer ko aage badha rahe hai.
            }
            st++;            // or suubarray ko chota kar denge from left side by increasing the start pointer.
        }

        end++;              // end pointer ko aage badhate rahege taki hum subarray ko expand kar sake. or count of subarray where max element appear at least k times ko find kar sake.
    }
    return totalSubarrays;         // yaha par hum count of subarray where max element appear at least k times ko return kar rahe hai. agar totalSubarrays 0 hai to iska matlab hai ki koi bhi subarray with max element at least k times nahi mila to hum 0 return kar denge.

}



int main(){

    vector<int> nums = {1,2,3,2,3,1,2,3,3,2};
    int n = nums.size();
    int k = 2;

    int count = countSubarray(nums, n, k);
    cout << "Count of subarray where max element appear at least k times is " << count << endl;

    int countWithoutMap = countSubarrayWithoutMap(nums, n, k);
    cout << "Count of subarray where max element appear at least k times without using map is " << countWithoutMap << endl;

    return 0;
}