#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& arr, int st, int mid, int end) {
    vector<int> temp;   // simple temp array (fixed size for learning)
    int i = st;    // pointer for left part
    int j = mid + 1; // pointer for right part
    int k = st;    // pointer for temp array
    // Merge both parts
    while (i <= mid && j <= end) {
        if (arr[i] <= arr[j]) {
            temp.push_back(arr[i]);
            i++;
        } else {
            temp.push_back(arr[j]);
            j++;
        }
    }

    // Copy remaining elements
    while (i <= mid) {
        temp.push_back(arr[i]);
        i++;
    }

    while (j <= end) {
        temp.push_back(arr[j]);
        j++;
    }

    // Copy temp back to original array
    for (int idx = 0; idx < temp.size(); idx++) {
        arr[idx + st] = temp[idx];
    }
}



void mergeSort(vector<int>& arr, int st, int end) {
    if (st < end) {
        int mid = st + (end - st) / 2;

        // Recursively sort first and second halves
        mergeSort(arr, st, mid);   // left half
        mergeSort(arr, mid + 1, end);  // right half
        
        // Merge the sorted halves
        merge(arr, st, mid, end);
    }
}

int main() {
    vector<int> arr = {5, 2, 9, 1, 6};
    int n = arr.size();

    mergeSort(arr, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
