

#include <iostream>
#include <vector>
using namespace std;



void shellSort_ascendingOrder(vector<int> &arr, int n){
    
    // Start with a big gap, then reduce it
    for(int gap = n / 2; gap > 0; gap /= 2){
        
        // Perform gapped insertion sort
        for(int i = gap; i < n; i++){
            
            int curElement = arr[i];
            int prev = i - gap;
            
            while(prev >= 0 && arr[prev] > curElement){
                arr[prev + gap] = arr[prev];
                prev -= gap;
            }
            
            arr[prev + gap] = curElement;
        }
    }

    cout << "Ascending Order: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}
int main(){

    vector<int> arr = {12, 34, 54, 2, 3};
    int n = arr.size();

    shellSort_ascendingOrder(arr, n);

    return 0;
}