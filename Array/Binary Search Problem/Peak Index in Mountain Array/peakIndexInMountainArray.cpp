#include<iostream>
#include<vector>
using namespace std;


//*************************************************************************************************************************************
//****************************************  LEETCODE (852).(medium)  (peak index in mountain array) (vector & array)   ****************************************************************
//*********************************************************************************************************************

// 1. brute force approach with time complexity 0(n) and space complexity 0(1)
void peak_1(vector<int>& arr, int n){
    for(int i = 0; i < n; i++){
        if(arr[i] > arr[i + 1] && arr[i] > arr[i - 1]){
            cout<<"peak index = "<<i<<" and peak element = "<<arr[i]<<endl;
            return;
        }
    }
}

// 2. optimal approach with time complexity 0(log n) and space complexity 0(1)
void peak_2(vector<int>& arr, int n){
   int st = 1;
   int end = n -2;
   while(st < end){
    int mid = st + (end - st)/2;

    if(arr[mid] > arr[mid+1] && arr[mid] > arr[mid - 1]){
        cout<<"peak index = "<<mid<<" and peak element = "<<arr[mid]<<endl;
    }
    if(arr[mid] < arr[mid + 1]){     // it means mid hamara increasing order(left side) of mountain me hoga.so in this case peak element hamesa right side(decreasing order ) of mountain me hoga
        st = mid + 1;       // so st = mid + 1;   peak element right side me hoga
    }else{                            // it means mid hamara decreasing order(right side) of mountain me hoga.so in this case peak element hamesa leftt side(increasing order ) of mountain me hoga
        end = mid - 1;       // so end = mid - 1;   peak element left side me hoga
    }
   }
}

int main(){
    vector<int> arr = {0,3,8,9,5,2,1};
    int n = arr.size();
    peak_1(arr, n);
    peak_2(arr, n);
    return 0;
}

  