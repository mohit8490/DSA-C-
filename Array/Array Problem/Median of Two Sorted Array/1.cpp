#include<iostream>
#include<vector>
using namespace std;


// =================================================================================
//                         LeetCode(4)(hard)(median of two sorted array)(array & vector)
// =================================================================================


// we have given two sorted array and we need to find the median of the two sorted array after merging them together and sorting them in non-decreasing order. and we need to do it with time complexity of 0(log(m+n)) where m and n are the size of the two arrays respectively.


double median(vector<int>&arr1, int n,vector<int>&arr2,int m){
    vector<int> merged;

    int i = 0;
    int j = 0;
    
    while(i < n && j < m){
        if(arr1[i] < arr2[j]){
            merged.push_back(arr1[i]);
            i++;
        } else {
            merged.push_back(arr2[j]);
            j++;
        }
    }

    // Push any remaining elements from either array
    while(i < n){
        merged.push_back(arr1[i]);
        i++;
    }
    while(j < m){
        merged.push_back(arr2[j]);
        j++;
    }

    // Calculate median
    int total = n + m;
    double median;
    if(total % 2 == 0){  // if even number of elements
        median = (merged[total/2 - 1] + merged[total/2]) / 2.0;
    } else {                  // if odd number of elements
        median = merged[total/2];
    }
    return median;
}

int main(){

    vector<int> arr1 = {1, 3, 5};
    vector<int> arr2 = {2, 4, 6};
    int n = arr1.size();
    int m = arr2.size();
    cout<<"The median of the two sorted arrays is = "<<median(arr1, n, arr2, m)<<endl;



    return 0;
}
