#include<iostream>
#include<vector>
using namespace std;




void selectionSort_ascendingOrder(vector<int>& arr, int n){
    for(int i = 0; i < n - 1; i++){
        int SmallestNumberIndex = i;
        for(int j = i + 1; j < n; j++){  // find the smallest number in the unsorted array
            if(arr[j] < arr[SmallestNumberIndex]){
                SmallestNumberIndex = j;
            }
        } 
        // swap the found smallest number with the first element
        swap(arr[i],arr[SmallestNumberIndex]);
    }
    cout<<"Ascendind order : ";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}



void selectionSort_descendingOrder(vector<int>& arr, int n){
    for(int i = 0; i < n - 1; i++){
        int largestNumberIndex = i;
        for(int j = i + 1; j < n; j++){
            if(arr[j] > arr[largestNumberIndex]){
                largestNumberIndex = j;
            }
        }
        swap(arr[i],arr[largestNumberIndex]);
    }
    cout<<"Descendind order : ";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}





int main(){

   vector<int> arr = {5,8,4,6,4,6,5,35};
   int n = arr.size();

   selectionSort_ascendingOrder(arr,n);
   selectionSort_descendingOrder(arr,n);






    return 0;
}