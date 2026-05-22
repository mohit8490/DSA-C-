#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


// merge two binary heaps and return the merged array as a binary heap


// method :- 1
// 1. 1st put all elements of both array into maxHeap (using priority_queue)
// 2. then extract elements one by one from maxHeap and put them into result array
// 3. finally return the result array (it is our merged binary heap)

// Time complexity :  O((N+M) log (N+M))
void mergeHeaps(vector<int>& arr1,vector<int>& arr2, vector<int>& mergedArr){
    priority_queue<int> maxHeap;
    for(int i=0;i<arr1.size();i++){
        maxHeap.push(arr1[i]);
    }
    for(int i=0;i<arr2.size();i++){
        maxHeap.push(arr2[i]);
    }

    while(!maxHeap.empty()){
        mergedArr.push_back(maxHeap.top());
        maxHeap.pop();
    }
}



//  method :- 2
// 1. 1st put all elements of both array into a single array
// 2. then build heap from that array using heapify method
// 3. finally return that array (it is our merged binary heap)

// Time complexity :  O(N+M)
void heapify(vector<int>& arr,int i, int n){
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

vector<int> buildHeap(vector<int>& arr1,vector<int>& arr2){
    vector<int> mergedArr;
    for(int i=0;i<arr1.size();i++){
        mergedArr.push_back(arr1[i]);
    }
    for(int i=0;i<arr2.size();i++){
        mergedArr.push_back(arr2[i]);
    }

    int n = mergedArr.size();
    for(int i = (n / 2) - 1; i >= 0; i--){
        heapify(mergedArr, i, n);
    }

    // here we start from (n/2)-1 because all elements after that are leaf nodes and leaf nodes are already heaps because their left or right child does not exist.
    return mergedArr;
}

int main(){

    vector<int> arr1 = {14,15,12,22,17};
    vector<int> arr2 = {20,18,24,23,30,19};
    vector<int> mergedArr = buildHeap(arr1, arr2);
    for(int i = 0; i < mergedArr.size(); i++){
        cout << mergedArr[i] << " ";
    }
    return 0;
}