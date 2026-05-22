#include<iostream>
#include<vector>
#include<climits>
#include<unordered_map>
using namespace std;



// *********************************************************************************************************************************************************************
// ********************** LEETCODE (2958) (medium) Maximum Length Of Subarray With Atmost K Frequency ******************************************************************
// *********************************************************************************************************************************************************************


int length(vector<int> &nums, int n, int k){
    int st = 0;
    int end = 0;
    int maxLength = INT_MIN;
    unordered_map<int, int> m;

    while(end < n){  // jab tak end pointer array ke end tak nahi pahuch jata tab tak loop chalta rahega.

        m[nums[end]]++;   // yaha par har element ki frequency ko map me store kar rahe hai.

        while(m[nums[end]] > k){ // jab tak current element ki frequency k se zyada hai tab tak start pointer ko aage badhate rahege taki hum atmost k frequency wala subarray le sake.
            m[nums[st]]--;      // use element ki frequency ko map me decrease kar rahe hai kyuki hum start pointer ko aage badha rahe hai.
            st++;            // or suubarray ko chota kar denge from left side by increasing the start pointer.
        }

        maxLength = max(maxLength, end - st + 1);  // yaha par hum maximum length of subarray with atmost k frequency ko update kar rahe hai. end - st + 1 se hume current subarray ki length mil jayegi.
        end++;              // end pointer ko aage badhate rahege taki hum subarray ko expand kar sake. or max length of subarray with atmost k frequency ko find kar sake.
    }
    return maxLength;         // yaha par hum maximum length of subarray with atmost k frequency ko return kar rahe hai. agar maxLength INT_MIN hai to iska matlab hai ki koi bhi subarray with atmost k frequency nahi mila to hum 0 return kar denge.
}
                                                                                                                                                                                                                                        00100


int main(){

    vector<int> nums = {1,2,3,1,2,3,3,4,1,2};
    int n = nums.size();
    int k = 2;

    int size = length(nums, n, k);
    cout << "Length of subarray with atmost k frequency is " << size << endl;

    return 0;
}