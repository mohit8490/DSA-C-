#include<iostream>
#include<vector>
using namespace std;



// ********************************************************************************
//                          LeetCode(75)(medium)(sort color)(array & vector)
// ********************************************************************************

// sort color means in problem we gives many balls with three different colors red,yellow,blue where,
// red is considered as 0 in numbers.
// yellow is considered as 1 in numbers.
// blue is considered as 2 in numbers.
// and we need to arrange it in ascending order according to their number form.


// 1. brute force approach with time complexity 0(n) and space complexity 0(1)  but it is done with two pass in the array
void sort_1(vector<int>& arr, int n){
    int count_0 = 0, count_1 = 0, count_2 = 0;

    for(int i = 0; i < n; i++){        // one pass
        if(arr[i] == 0){
            count_0++;
        }else if(arr[i] == 1){
            count_1++;
        }else{
            count_2++;
        }
    }


    // second pass
    int idx = 0;
    for(int i = 0; i < count_0; i++){
        arr[idx] = 0;
        idx++;
    }
    for(int i = 0; i < count_1; i++){
        arr[idx] = 1;
        idx++;
    }
    for(int i = 0; i < count_2; i++){
        arr[idx] = 2;
        idx++;
    }


    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
}



// 2. optimal approach using (((((((   Dutch National Flag Algorithm    )))))))  and it is done woth with one pass in the arry

void sort_2(vector<int>& arr, int n){
    int mid = 0, low = 0, high = n - 1;
    while(mid <= high){           // only one pass
        if(arr[mid] == 0){
            swap(arr[mid],arr[low]);
            mid++;
            low++;
        }else if(arr[mid] == 1){
            mid++;
        }else{
            swap(arr[mid],arr[high]);
            high--;
        }
    }
    cout<<endl;
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
}



int main(){
    vector<int> arr = {0,0,1,2,2,1,0,2,0,1,0,2,2,2,0,0,1,1};
    int n = arr.size();
    sort_1(arr,n);
    sort_2(arr,n);




    return 0;
}