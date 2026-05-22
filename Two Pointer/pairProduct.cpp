#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


//****************************************************************************************************************************************** */
//*************************************  LEETCODE(167) (medium)  (two sum II)   ***************************************************************************************************** */
//****************************************************************************************************************************************** */

// 1. Basic
//**************************************************************** */
void pairProduct_1(vector<int> arr, int target, int n){
    vector<int> ans;
    bool check = false;
    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            if(arr[i] * arr[j] == target){
                ans.push_back(arr[i]);
                ans.push_back(arr[j]);
                check = true;
            }
        }
    }
    if(!check){
        cout<<"No elements found"<<endl;
    }
    // else{
    //      cout<<"The pairs whose sum = "<<target<<" are = ("<<ans[0]<<","<<ans[1]<<")"<<endl;
    // }



    // for multiple pairs  *****************************
    else{
        cout<<"The pairs whose product = "<<target<<" are:"<<endl;
        for(int i = 0; i < ans.size(); i += 2){
            cout<<"("<<ans[i]<<","<<ans[i+1]<<")"<<endl;
        }
    }
}




// 2. optimize
//**************************************************************** */
void pairProduct_2(vector<int> arr, int target, int n){

    sort(arr.begin(), arr.end()); 
    vector<int> ans;
    int st = 0;
    int end = n - 1;
    bool check = false;

    while(st < end){
        int product = arr[st] * arr[end];
        if(product == target){
            ans.push_back(arr[st]);
            ans.push_back(arr[end]);
            check = true;
            st++;
            end--;
        }else if(product > target){
            end--;
        }else{
            st++;
        }
    }
    if(!check){
        cout<<"No elements found"<<endl;
    }
    // else{
    //      cout<<"The pairs whose sum = "<<target<<" are = ("<<ans[0]<<","<<ans[1]<<")"<<endl;
    // }



    // for multiple pairs  *****************************
    else{
        cout<<"The pairs whose product = "<<target<<" are:"<<endl;
        for(int i = 0; i < ans.size(); i += 2){
            cout<<"("<<ans[i]<<","<<ans[i+1]<<")"<<endl;
        }
    }


}





//*********************************************************************************** */
// for pairs in which more than 2 elements can be there
// we need to use ...  subset sum through backtracking















int main(){


    vector<int> arr = {3,4,2,5,6,1,9,8,10};
    int n = arr.size();
    int target;
    cout<<"Enter the target value = ";
    cin>>target;

    pairProduct_1(arr,target,n);
    pairProduct_2(arr,target,n);




    return 0;
}