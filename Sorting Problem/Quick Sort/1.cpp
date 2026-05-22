#include<iostream>
#include<vector>
using namespace std;


int partition(vector<int>& arr, int st, int end){
    int idx = st-1;
    int pivot = arr[end];
    for(int i = st; i <end; i++){
        if(arr[i] <= pivot){
            idx++;
            swap(arr[i],arr[idx]);
        }
    }
    idx++;            // for positioning pivot element in right place
    swap(arr[end],arr[idx]);
    return idx;
}

void quickSort(vector<int>&arr, int st, int end){
    if(st >= end){
        return;
    }
    int pivotIdx = partition(arr,st,end);
    quickSort(arr,st,pivotIdx-1);
    quickSort(arr,pivotIdx+1,end);

}




int main(){
    vector<int> arr = {10, 7, 8, 9, 1, 5};

    quickSort(arr, 0, arr.size() - 1);

    cout << "Sorted array: ";
    for (int x : arr) {
        cout << x << " ";
    }






    return 0;
}