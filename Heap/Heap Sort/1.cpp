#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void heapify(int arr[], int n, int i){
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if(left < n && arr[left] > arr[largest])
        largest = left;

    if(right < n && arr[right] > arr[largest])
        largest = right;

    if(largest != i){
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n){
    // Step 1: Build max heap
    for(int i = (n / 2) - 1; i >= 0; i--){
        heapify(arr, n, i);
    }

    // Step 2: Extract elements one by one
    for(int i = n - 1; i > 0; i--){
        swap(arr[0], arr[i]);   // replace root with last element
        heapify(arr, i, 0);     // heapify reduced heap
    }
}

int main(){
    int arr[] = {14,15,12,22,17,20,18,24,23,30,19};
    int n = sizeof(arr) / sizeof(arr[0]);

    heapSort(arr, n);

    cout << "Sorted array: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    return 0;
}
