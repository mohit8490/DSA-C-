#include<iostream>
#include<vector>
using namespace std;


// ========================================================================================
//                          LeetCode(162)(medium)(peak element)(array & vector)
// ========================================================================================



// using binary search approach with time complexity of 0(log n) and space complexity of 0(1)
int peakElement(vector<int>& arr, int n){
    int st = 0;
    int end = n - 1;
    while(st <= end){
        int mid = st + (end - st) / 2;
        
        if(arr[mid] < arr[mid + 1]){
            st = mid + 1;
        }else{
            end = mid;
        }
    }
    return st;  // st and end both are same at the end of the loop because we are moving st and end towards each other and when they are equal then we have found the peak element and we can return either st or end because both are same at that point.
}



// using 0(n) time comlexity and 0(1) space complexity

// int peakElement(vector<int>& arr, int n){
//     for(int i = 0; i < n; i++){
//         bool left = true;
//         bool right = true;
//         if(i > 0 && arr[i] < arr[i-1]){
//             left = false;
//         }
//         if(i < n-1 && arr[i] < arr[i+1]){
//             right = false;
//         }
//         if(left && right){
//             return i;
//         }
//     }
//     return -1;
// }



int main(){

    vector<int> arr = {1,2,3,1};
    int n = arr.size();
    cout<<"The index of the peak element is = "<<peakElement(arr, n)<<endl;

    return 0;
}