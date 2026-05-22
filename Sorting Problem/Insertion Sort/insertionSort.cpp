#include <iostream>
#include <vector>
using namespace std;

void insertionSort_ascendingOrder(vector<int> &arr, int n){
    for (int i = 1; i < n; i++){
        int curElement = arr[i];
        int prev = i - 1;
        while (prev >= 0 && arr[prev] > curElement){
            arr[prev + 1] = arr[prev];
            prev--;
        }
        arr[prev + 1] = curElement;
    }
    cout << "Ascending Order: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}



void insertionSort_descendingOrder(vector<int> &arr, int n){
    for (int i = 1; i < n; i++){
        int curElement = arr[i];
        int prev = i - 1;
        while (prev >= 0 && arr[prev] < curElement){
            arr[prev + 1] = arr[prev]; 
            prev--;
        }
        arr[prev + 1] = curElement;
    }
    cout << "Descending Order: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout<<endl;
}

int main(){

    vector<int> arr = {6, 5, 8, 4, 7, 6, 1, 4};
    int n = arr.size();
    insertionSort_ascendingOrder(arr, n);
    insertionSort_descendingOrder(arr,n);

    return 0;
}