#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


// brute force approach
void findDuplicates(vector<int>&arr, int n){
    int temp;
    bool duplicates = false;
    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            if(arr[i] == arr[j]){
                temp = arr[i];
                duplicates = true;
                break;

            }
        }
    }
    if(duplicates) cout<<temp<<" is our duplicate element"<<endl;
    else cout<<"No duplicates found"<<endl;
} 


// optimised
void findDuplicates1(vector<int>& arr, int n) {
    sort(arr.begin(), arr.end());   // sort first
    bool found = false;
    int temp;
    for (int i = 1; i < n; i++) {
        if (arr[i] == arr[i - 1]) {  // adjacent duplicate
            temp = arr[i];
            found = true;
            break;   // stop at first duplicate
        }
    }

    if (found)
        cout << temp << " is our duplicate element" << endl;
    else
        cout << "No duplicates found" << endl;
}


// for multiple duplicates
void findDuplicates2(vector<int>& arr, int n) {
    sort(arr.begin(), arr.end());   // sort first
    bool found = false;
    vector<int> ans;

    for (int i = 1; i < n; i++) {
        if (arr[i] == arr[i - 1]) {   // adjacent duplicate
            if (!found || arr[i] != arr[i - 2]) { 
                // print only once for each duplicate value
                ans.push_back(arr[i]);
            }
            found = true;
        }
    }

    if (found) {
        cout<<"Duplicates Element are: ";
        for(int val : ans){
            cout<<val<<" ";
        }
    }else{
        cout<<"No duplicates found"<<endl;
    }
}



int main(){
    vector<int> arr = {1,2,3,4,5,3,6,7,8};
    int n = arr.size();
    findDuplicates(arr,n);
    findDuplicates1(arr,n);

     vector<int> arr2 = {1,2,3,4,8,2,5,2,8,8,8,8,8,6,7,5,4,3,6,7,8};
    int n2 = arr2.size();
    findDuplicates2(arr2,n2);

    return 0;
}