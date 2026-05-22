#include <iostream>
#include <vector>
using namespace std;


//****************************************************************************************************************************************** */
//*************************************  LEETCODE(153) (medium)  (find minimum in rotating sorted array)   ***************************************************************************************************** */
//****************************************************************************************************************************************** */

void minInRotatingSortedArray(vector<int> &arr, int n){
    int st = 0;
    int end = n - 1;
    int minimum;
    int index;
    while (st < end)
    {
        int mid = st + (end - st) / 2;
        if (arr[mid] >= arr[0]){ // left sorted
            st = mid + 1;   // so, min will be on left of mid;
        }else{                  // right sorted
            end = mid - 1;   // so, min will be on right of mid;
            minimum = arr[mid];
            index = mid;
        }
    }
    cout<<"The minimum element in rotating sorted array = "<<minimum<<" and it is found at index = "<<index;
}

int main(){

    vector<int> arr = {4,6,8,10,1,2};
    int n = arr.size();

    minInRotatingSortedArray(arr,n);

    return 0;
}