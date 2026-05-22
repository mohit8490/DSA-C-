#include<iostream>
#include<vector>
using namespace std;


void bubbleSort_ascendingOrder(vector<int>& arr, int n){

    bool isSwap = false;              // optimization to check if array is already sorted
    for(int i = 0; i < n - 1; i++){
        for(int j = 0 ; j < n - i - 1 ; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j],arr[j + 1]);
                isSwap = true;
            }
        }
        if(!isSwap) {
            cout<<"Our array is already sorted."<<endl;
            break;
        }
    }
    cout<<"Ascending Order: ";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout << endl;
}



int main(){
    vector<int> arr = {5, 2, 9, 1, 5, 6};
    int n = arr.size();

    bubbleSort_ascendingOrder(arr, n);

    return 0;
}