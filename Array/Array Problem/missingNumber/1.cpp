#include<iostream>
#include<vector>
using namespace std;




// ********************************************************************************
//                          LeetCode(268)(easy)(missing number) (array & vector)
// ********************************************************************************

// Q.   Given an array nums containing n distinct numbers in the range [0, n], return the only number in the range that is missing from the array.
// Input: nums = [3,0,1]
// Explanation: n = 3 since there are 3 numbers, so all numbers are in the range [0,3]. 
// Here 0,1,3 are present but 2 is missing.



int missing(vector<int> arr, int n){
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum += arr[i];
    }
    int m = n * (n + 1) / 2;
    int missing = m - sum;
    return missing;
}


int main(){

    vector<int> arr = {0,1,2,8,3,4,5,6,9,10,11};
    int n = arr.size();
    
    cout<<"Missing number = "<<missing(arr,n)<<endl;



    return 0;
}