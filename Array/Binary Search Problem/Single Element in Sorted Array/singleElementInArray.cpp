#include<iostream>
#include<vector>
using namespace std;




//*************************************************************************************************************************************
//****************************************  LEETCODE (540).(medium)  (single element in sorted array)   ****************************************************************
//*********************************************************************************************************************



// 1. brute approach with time complexity 0(n) and space complexity 0(1)
void single_1(vector<int>& arr, int n){
    for(int i = 0; i < n; i++){
        if(arr[i] != arr[i + 1] && arr[i] != arr[i - 1]){
            cout<<arr[i]<<" is our single element and it is present at index = "<<i<<endl;
            break;
        }
    }
}



// 2. optimal approach with time complexity 0(n logn) and space complexity 0(1)
void single_2(vector<int>& arr, int n){
    int st = 0;
    int end = n - 1;
    while(st <= end){
        int mid = st + (end - st)/2;

        if ((mid == 0 || arr[mid] != arr[mid - 1]) && (mid == n - 1 || arr[mid] != arr[mid + 1])) {
            cout << "The single element in our array is = " << arr[mid] << " and it is found at index = " << mid << endl;
            break;
        }

        if(mid % 2 == 0){  // (agar mid even index par he(even index means mid is present at 1,3,5,7.. index because our index is start from 0) tab) it means there is even no. of elemnets are present before and after the mid
            if(arr[mid] == arr[mid - 1]){  // agar mid ke left side wala element mid ke equal he tab iska matlab mid ke left side even no. of elements he. so single element left side me hoga
                end = mid - 1;
            }else{
                st = mid + 1;
            }
        }else{  // (agar mid odd index par he(odd index means mid is present at 2,4,6,8.. index because our index is start from 0) ) tab) it means there is odd no. of elemnets are present before and after the mid
            if(arr[mid] == arr[mid - 1]){  // agar mid ke left side wala element mid ke equal he tab iska matlab mid ke left side odd no. of elements he. so single element right side me hoga
                st = mid + 1;
            }else{
                end = mid - 1;
            }
        }     
    }
}
int main(){

    vector<int> arr = {1,1,2,3,3,4,4,8,8};
    int n = arr.size();
    // single_1(arr,n);
    single_2(arr,n);


    return 0;
}