#include<iostream>
#include<vector>
using namespace std;


void moveZeros(vector<int>& arr, int n){



     // in this case we move all non-zero in left side. although we have to move zero in right direction
    // int Zeros = n-1;                    // we can't do this ans will be incorrect
    // for(int i = 0; i < n; i++){
    //     if(arr[i] == 0){
    //         swap(arr[i],arr[Zeros]);
    //         Zeros--;
    //     }
    // }


    
    // in this case we move all zero in right side
    int nonZeros = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] != 0){
            swap(arr[i],arr[nonZeros]);
            nonZeros++;
        }
    }


    

    


    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
}


int main(){

    vector<int> arr = {0,1,5,8,0,5,0,4,0,7,0,10,5,4,2,0,0,0,8,8,8,0,4,0,56};
    int n = arr.size();

    moveZeros(arr,n);


    return 0;
}