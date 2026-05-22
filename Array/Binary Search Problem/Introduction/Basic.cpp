#include<iostream>
#include<algorithm>
#include<vector>
#include<cmath>
using namespace std;


void search(vector<int>& arr, int n, int st, int end, int target){
    st = 0;
    end = n - 1;
    sort(arr.begin(), arr.end()); 
    while(st <= end){
        int mid = st + (end - st)/2;
        if(target == arr[mid]){
            cout<<arr[mid]<<" is found at index = "<<mid;
            return;       // stop after finding
        }else if(target > arr[mid]){
            st = mid + 1;
        }else{
            end = mid - 1;
        }
    }
    cout << target << " not found in array!" << endl; 
}




void Bs_Recursion(vector<int>& arr,int n,int st, int end, int target){
    if(st <= end){
        int mid = st + (end - st)/2;
        if(target < arr[mid]){
            Bs_Recursion(arr,n,st,mid - 1,target);
        }else if(target > arr[mid]){
            Bs_Recursion(arr,n,mid + 1,end,target);
        }else{
            cout<<arr[mid]<<" is found at index = "<<mid;
            return;
        }
    }
}

int main(){

    vector<int> arr = {1,2,5,4,5,5,6,56,56,56,565,6565,55,224,244,5};
    int n = arr.size();
    int target;
    int st = 0;
    int end = n - 1;
    cout<<"Enter the target = ";
    cin>>target;

    search(arr,n,st,end,target);
    cout<<endl;
    Bs_Recursion(arr,n,st,end,target);

    return 0;
}