#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


// LeetCode 532. K-diff Pairs in an Array
// 👉 https://leetcode.com/problems/k-diff-pairs-in-an-array/
// Given an array of integers and an integer k, return the number of unique pairs (i, j) such that:
// i != j
// |nums[i] - nums[j]| == k
// On GeeksforGeeks (GFG), you’ll see exactly your version:
// Find all pairs with a given difference
// 👉 https://www.geeksforgeeks.org/find-pair-with-given-difference/
// They also solve it with sorting + two pointers (same approach you coded).



//**************  tricky &&&&&&&&&&&&&&&&&&&&&&&&&&&&&&& */


// 1. Basic
//**************************************************************** */
void pairDifference_1(vector<int> arr, int target, int n){
    vector<int> ans;
    bool check = false;
    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            if(arr[j] - arr[i] == target){
                ans.push_back(arr[i]);
                ans.push_back(arr[j]);
                check = true;
            }
        }
    }
    if(!check){
        cout<<"No elements found"<<endl;
    }
    // else{
    //      cout<<"The pairs whose sum = "<<target<<" are = ("<<ans[0]<<","<<ans[1]<<")"<<endl;
    // }



    // for multiple pairs  *****************************
    else{
        cout<<"The pairs whose sum = "<<target<<" are:"<<endl;
        for(int i = 0; i < ans.size(); i += 2){
            cout<<"("<<ans[i]<<","<<ans[i+1]<<")"<<endl;
        }
    }
}




// 2. optimize
//**************************************************************** */
void pairDifference_2(vector<int> arr, int target, int n) {
    sort(arr.begin(), arr.end());
    vector<int> ans;
    int st = 0, end = 1;     // end = 1, because,if end = n - 1 then in some special case it will not formed target
    bool check = false;


    // edge case
    if (target < 0) target = -target;  // difference is always non-negative

    while (end < n) {
        int diff = arr[end] - arr[st];

        if (diff == target) {
            ans.push_back(arr[st]);
            ans.push_back(arr[end]);
            check = true;
            st++;
            end++;
        } else if (diff < target) {
            end++;
        } else {
            st++;
        }

        // edge case
        if (st == end) {
            end++; // ensure end is always ahead
        }
    }

    if (!check) {
        cout << "No elements found" << endl;
    } else {
        cout << "The pairs whose difference = " << target << " are:" << endl;
        for (int i = 0; i < ans.size(); i += 2) {
            cout << "(" << ans[i] << "," << ans[i + 1] << ")" << endl;
        }
    }
}





//*********************************************************************************** */
// for pairs in which more than 2 elements can be there
// we need to use ...  subset sum through backtracking















int main(){


    vector<int> arr = {3,4,2,5,6,1,9,8,10};
    int n = arr.size();
    int target;
    cout<<"Enter the target value = ";
    cin>>target;

    pairDifference_1(arr,target,n);
    pairDifference_2(arr,target,n);




    return 0;
}