#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;




// LeetCode 905 – Sort Array By Parity (similar idea but with even/odd instead of 0/1)
// LeetCode 75 – Sort Colors (the famous Dutch National Flag problem; usually with 0s, 1s, and 2s — your code is a simpler version with only 0s and 1s).
// 👉 So your code is essentially the 2-element version of LeetCode 75: Sort Colors.



// brute force
void sort1(vector<int>& arr, int n){
    int count0 = 0;
    int count1 = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] == 0){
            count0++;
        }else{
            count1++;
        }
    }
    int index = 0;
    for(int i = 0; i < count0; i++){
        arr[index] = 0;
        index++;
    }
    for(int i = 0; i < count1; i++){
        arr[index] = 1;
        index++;
    }
    cout<<"sorted array = ";
    for(int i = 0; i < n; i++){
        cout<<arr[i];
    }
}


// optimal

void sort2(vector<int>& arr, int n){
    
    int st = 0;
    int end = n - 1;
    while(st <= end){
        if(arr[st] == 0){
            st++;
        }else{
            if(arr[end] == 1){
                end--;
            }else{            // arr[end] == 0
                swap(arr[st],arr[end]);
                st++;
                end--;
            }
        }
    }
    cout<<"\nsorted array = ";
    for(int i = 0; i < n; i++){
        cout<<arr[i];
    }
}


int main(){


    vector<int> arr = {0,1,1,1,0,1,0,0,0,0,1,1,0,1,0,1,0,1};
    int n = arr.size();

    sort1(arr,n);
    sort2(arr,n);



    return 0;
}