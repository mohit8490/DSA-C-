#include<iostream>
#include<vector>
using namespace std;



/*************************************************************************************************************************************
//****************************************  LEETCODE (35).(easy)  (search insert position) (vector & array)   ****************************************************************
//*********************************************************************************************************************/


// The "Search Insert Position" problem is LeetCode 35. ✅
// It’s a binary search–based problem where:
// You are given a sorted array and a target value.
// You need to return the index if the target is found.
// If not found, return the index where it would be inserted in order.



void searchInsertPosition(vector<int>& arr, int n, int target) {
    int st = 0;
    int end = n - 1;

    while (st <= end) {
        int mid = st + (end - st) / 2;

        if (arr[mid] == target) {
            cout << "Target found at index " << mid << endl;
            return;
        }
        else if (arr[mid] > target) {
            end = mid - 1;
        }
        else {
            st = mid + 1;
        }
    }

    // If not found
    cout << "Target not found. It should be inserted at index " << st << endl;
}



int main(){

    vector<int> arr = {1,2,3,4,6,8,9,10,15};
    int n = arr.size();
    int target;
    cout<<"Enter the element = ";
    cin>>target;

    searchInsertPosition(arr,n,target);




    return 0;
}