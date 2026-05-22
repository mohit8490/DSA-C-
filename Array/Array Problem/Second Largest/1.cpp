#include<iostream>
#include<climits>
#include<algorithm>
#include<vector>
using namespace std;


int largest(vector<int>&arr, int n){
    int largest = INT_MIN;
    for(int i = 0; i < n; i++){
        if(largest < arr[i]){
            largest = arr[i];
        }
    }
    return largest;
}

int secondLargest(vector<int> arr,int n){
    int first = INT_MIN;
    for(int i = 0; i < n; i++){
        if(first < arr[i]){
            first = arr[i];
        }
    }
    int second = INT_MIN;
    for(int i = 0; i < n; i++){
        if(first != arr[i] && second < arr[i]){
            second = arr[i];
        }
    }
    
    return second;
}

int thirdLargest(vector<int> arr,int n){
    int first = INT_MIN;
    for(int i = 0; i < n; i++){
        if(first < arr[i]){
            first = arr[i];
        }
    }
    int second = INT_MIN;
    for(int i = 0; i < n; i++){
        if(first != arr[i] && second < arr[i]){
            second = arr[i];
        }
    }
    int third = INT_MIN;
    for(int i = 0; i < n; i++){
        if(first != arr[i] && second != arr[i] && third < arr[i]){
            third = arr[i];
        }
    }
    return third;
}

int secondSmallest(vector<int> arr,int n){
    int first = INT_MAX;
    for(int i = 0; i < n; i++){
        if(first > arr[i]){
            first = arr[i];
        }
    }
    int second = INT_MAX;
    for(int i = 0; i < n; i++){
        if(first != arr[i] && second > arr[i]){
            second = arr[i];
        }
    }
    return second;
}




//*************************************************************************************************************************************
//****************************************  LEETCODE (215).(medium)  (kth largest element) (vector & array)   ****************************************************************
//*********************************************************************************************************************


int findKthLargest(vector<int>& nums,int n, int k) {
    sort(nums.begin(), nums.end()); // ascending
    return nums[nums.size() - k];   // kth largest
}



int main(){

    vector<int> arr = {1,2,4,8,7,6,5,9,5};
    int n = arr.size();

    int k;
    cout<<"Enter the Kth element = ";
    cin>>k;


    cout<<largest(arr,n)<<endl;
    cout<<secondLargest(arr,n)<<endl;
    cout<<thirdLargest(arr,n)<<endl;
    cout<<secondSmallest(arr,n)<<endl;
    cout<<findKthLargest(arr,n,k);




    return 0;
}