#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


void heapify(int arr[],int i, int n){
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if(left < n && arr[left] > arr[largest]){
            largest = left;
        }
        if(right < n && arr[right] > arr[largest]){
            largest = right;
        }

        if(largest != i){
            swap(arr[i], arr[largest]);
            heapify(arr, largest, n);
        }
}

void buildHeap(int arr[], int n){
    for(int i = (n / 2) - 1; i >= 0; i--){
        heapify(arr, i, n);
    }

    // here we start from (n/2)-1 because all elements after that are leaf nodes and leaf nodes are already heaps because their left or right child does not exist.
}

int main(){

    int arr[] = {14,15,12,22,17,20,18,24,23,30,19};
    int n = sizeof(arr) / sizeof(arr[0]);
    buildHeap(arr, n);
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    return 0;
}