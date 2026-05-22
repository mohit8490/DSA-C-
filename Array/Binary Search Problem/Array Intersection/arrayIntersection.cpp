#include<iostream>
#include<cmath>
#include<climits>
#include<vector>
using namespace std;


//    Interswection of two sorted array
//*************************************************************************************************************************************
//****************************************  LEETCODE (349).(easy)  (intersection of two arry for unique elements)   ****************************************************************
//*********************************************************************************************************************

//*************************************************************************************************************************************
//****************************************  LEETCODE (350).(medium)  (intersection of two arry for duplicates elements)   ****************************************************************
//*********************************************************************************************************************


void Intersection(vector<int>& arr1,int n1, vector<int>& arr2, int n2){
    vector<int> ans;
    for(int i = 0; i < n1; i++){
        for(int j = 0; j < n2; j++){
            if(arr1[i] == arr2[j]){
                ans.push_back(arr1[i]);
                arr2[j] = INT_MIN;   // to avoid duplicates in the intersection array
                break;
            }
        }
    }
    for(int i = 0; i < ans.size(); i++){
        cout << ans[i] << " ";
    }
}

void Intersection2(vector<int>& arr1,int n1, vector<int>& arr2, int n2){
    vector<int> ans;
    int i = 0;
    int j = 0;

    while(i < n1 && j < n2){
        if(arr1[i] == arr2[j]){
            ans.push_back(arr1[i]);
            i++;
            j++;
        }else if(arr1[i] > arr2[j]){
            j++;
        }else{
            i++;
        }

    }
    for(int i = 0; i < ans.size(); i++){
        cout << ans[i] << " ";
    }
}


int main(){
    vector<int> arr1 = {1, 2, 3, 4,8, 23,90};
    int n1 = arr1.size();
    vector<int> arr2 = {4, 5, 6, 8,10,12,82};
    int n2 = arr2.size();
    // Intersection(arr1, n1, arr2, n2);
    Intersection2(arr1, n1, arr2, n2);
    return 0;
}
