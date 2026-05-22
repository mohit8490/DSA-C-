#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//*************************************************************************************************************************************
//****************************************  LEETCODE (33).(medium)  (Search in rotated array)   ****************************************************************
//*********************************************************************************************************************

void s1(vector<int>& arr, int n, int target){
    int st = 0;
    int end = n - 1;

    while(st <= end){
        int mid = st + (end - st)/2;

        if(arr[mid] == target){
            cout<<target<<" is found at index = "<<mid<<endl;
        }

        if(arr[st] <= arr[mid]){    // checking condition that left half is sorted
            if (arr[st] <= target && target <= arr[mid]){   // if left half is sorted(then we able to apply binary search in right half so now we check that our target is lies b/w st and mid or not if yes then it means our target is in left half so we do end = mid - 1)                                                   {
                end = mid - 1;
            }else{                              // if left half is sorted(then we able to apply binary search in right half so now we check that our target is lies b/w st and mid or not if no then it means our target is in right half so we do st = mid + 1)
                st = mid + 1;
            }

        }else{                        // checking condition that right half is sorted
            if(arr[mid] <= target && target <= arr[end]){  // if right half is sorted(then we able to apply binary search in right half so now we check that our target is lies b/w mid and end or not if yes then it means our target is in right half so we do st = mid + 1)
                st = mid + 1;
            }else{                               // if left half is sorted(then we able to apply binary search in right half so now we check that our target is lies b/w st and mid or not if no then it means our target is in left half so we do end = mid - 1)
                end = mid - 1;   
            }

        }

    }


}

int main(){


    vector<int> arr = {3,4,5,6,7,0,1,2};
    int n = arr.size();
    int target;
    cout<<"Enter the target = ";
    cin>>target;

    s1(arr, n, target);

    return 0;
}