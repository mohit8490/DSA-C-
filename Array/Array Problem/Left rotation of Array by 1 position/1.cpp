#include<iostream>
#include<vector>
using namespace std;


void rotate(vector<int>& arr, int n){
    
    int first =  arr[0]; 
    for(int i = 0; i < n; i++){
        if(i < n-1){
            arr[i] = arr[i+1];
        }else{
            arr[i] = first;
        }
    }
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
}




int main(){


    vector<int> arr = {1,2,3,4,5,6,7,8,9};
    int n = arr.size();
    rotate(arr,n);





    return 0;
}