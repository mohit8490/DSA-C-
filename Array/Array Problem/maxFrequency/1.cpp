#include <iostream>
#include <algorithm>
#include<vector>
#include<climits>
using namespace std;





// 1.

// ************   to find the maximum frequency of an element in the arrry  ***********
void maxFrequency(vector<int>& arr, int n) {
    sort(arr.begin(), arr.end());
    int maxFreq = 1, currFreq = 1, elem;

    for (int i = 1; i < n; i++) {
        if (arr[i] == arr[i - 1]) {
            currFreq++;
        } else {
            currFreq = 1; // reset
        }
        if (currFreq > maxFreq) {
            maxFreq = currFreq;
            elem = arr[i];
        }
    }
    cout << "Maximum frequency is " << maxFreq << " for element: " << elem << endl;
}







// 2.

// ************   to find frequency of an all element in the arrry  ***********
void printFrequencies(vector<int>& arr, int n) {
    sort(arr.begin(), arr.end());  // sort the array first

    int count = 1;
    for (int i = 1; i < n; i++) {
        if (arr[i] == arr[i - 1]) {
            count++;
        } else {
            cout << arr[i - 1] << " occurs " << count << " times" << endl;
            count = 1; // reset for new number
        }
    }
    // print last element frequency
    cout << arr[n - 1] << " occurs " << count << " times" << endl;
}









// 3.

// ************** to find the frequency of the largest element in the array ****************
void maxElementFrequency(vector<int>& arr, int n) {
    int largest = INT_MIN;
    // find largest element
    for (int i = 0; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }
    // count its frequency
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == largest) {
            count++;
        }
    }
    cout << "Largest element is " << largest << " and it's frequency is = " << count << endl;
}


// **********************************************  LEETCODE  (3005). (Count Elements With Maximum Frequency)  *************************************

// You are given an array nums consisting of positive integers.
// Return the total frequencies of elements in nums such that those elements all have the maximum frequency.
// The frequency of an element is the number of occurrences of that element in the array.

// Example 1:
// Input: nums = [1,2,2,3,1,4]
// Output: 4
// Explanation: The elements 1 and 2 have a frequency of 2 which is the maximum frequency in the array.
// So the number of elements in the array with maximum frequency is 4.

// Example 2:
// Input: nums = [1,2,3,4,5]
// Output: 5
// Explanation: All elements of the array have a frequency of 1 which is the maximum.
// So the number of elements in the array with maximum frequency is 5.



    int maxFrequencyElements(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans;

        // Step 1: Sort array so that same elements come together
        sort(arr.begin(), arr.end());

        // Step 2: Count frequencies
        int count = 1;
        for(int i = 1; i < n; i++){
            if(arr[i] == arr[i-1]){
                count++;
            } else {
                ans.push_back(count);
                count = 1;
            }
        }
        ans.push_back(count); // last element ka frequency bhi daalna hoga

        // Step 3: Find maximum frequency
        int maxFreq = INT_MIN;
        for(int i = 0; i < ans.size(); i++){
            if(ans[i] > maxFreq){
                maxFreq = ans[i];
            }
        }

        // Step 4: Sum all frequencies equal to maxFreq
        int ans1 = 0;
        for(int i = 0; i <  ans.size();i++){
            if(ans[i] == maxFreq){
                ans1 += ans[i];
            }
        }

        return ans1;
    }


int main() {
    vector<int> arr = {1,2,2,3,1,4,4,5,5,5,1,1,1,8,8,7};
    int n = arr.size();

    maxFrequency(arr, n);
    printFrequencies(arr, n);
    maxElementFrequency(arr,n);
    cout<<maxFrequencyElements(arr);

    return 0;
}
