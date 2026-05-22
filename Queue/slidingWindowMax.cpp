#include <iostream>
#include <vector>
#include <climits>
#include <deque>
using namespace std;


// **************************************************************** */
// *************** SLIDING WINDOW MAXIMUM LEETCODE (239) (HARD)
// **************************************************************** */



// tc = O(n*k)
vector<int> slidingWindowMax1(vector<int>& nums, int k){
    vector<int> result;

    for(int i = 0; i <= nums.size() - k; i++){
        int windowMax = INT_MIN;
        for(int j = i; j < i + k; j++){
            windowMax = max(windowMax, nums[j]);
        }
        result.push_back(windowMax);
    }

    return result;
}

// tc = O(n)
vector<int> slidingWindowMax2(vector<int>& nums, int k) {
    vector<int> result;    // To store maximum values of all sliding windows
    deque<int> dq;         // Will store indexes of elements (not values)

    // Step 1: Process the first window (first k elements)
    for (int i = 0; i < k; i++) {
        // Remove all elements from the back of deque 
        // which are smaller than or equal to the current element nums[i]
        // because they will never be needed — nums[i] is bigger and more recent.
        while (!dq.empty() && nums[dq.back()] <= nums[i]) {
            dq.pop_back();
        }

        // Add the current element’s index at the back of deque
        dq.push_back(i);
    }

    // After processing the first k elements,
    // the front of deque holds the index of the largest element in that window
    result.push_back(nums[dq.front()]);

    // Step 2: Process the remaining elements (from index k to end)
    for (int i = k; i < nums.size(); i++) {

        // Remove indexes from the front which are out of this window
        // i - k means the starting index of current window.
        // If dq.front() <= i - k, that element is no longer inside the current window.
        while (!dq.empty() && dq.front() <= i - k) {
            dq.pop_front();
        }

        // Remove all elements from the back of deque
        // which are smaller than or equal to nums[i].
        // This ensures that deque elements are always in decreasing order by value.
        while (!dq.empty() && nums[dq.back()] <= nums[i]) {
            dq.pop_back();
        }

        // Add current element’s index to deque
        dq.push_back(i);

        // The element at the front of deque is the largest element in the current window.
        result.push_back(nums[dq.front()]);
    }

    // Return the list of all maximums from each sliding window
    return result;
}


int main(){
    vector<int> nums = {1, 3, 1, 2, 5};
    int k = 3;
    vector<int> maxValues1 = slidingWindowMax1(nums, k);
    for(int val : maxValues1){
        cout << val << " ";
    }


    cout << endl;

    vector<int> maxValues2 = slidingWindowMax2(nums, k);
    for(int val : maxValues2){
        cout << val << " ";
    }
    cout << endl;
    return 0;
}