#include<iostream>
#include<vector>
using namespace std;



//****************************************************************************************************************************************** */
//*************************************  LEETCODE(1539) (medium)  (Kth missing element in sorted array)   ***************************************************************************************************** */
//****************************************************************************************************************************************** */


void KthMissingElementInSortedArray(vector<int>& arr,int n,int k){
    int st = 0;
    int end = n - 1;
    int ans = n;
    while(st <= end){
        int mid = st + (end - st)/2;
        if(arr[mid] - mid - 1 >= k){
            ans = mid;
            end = mid - 1;
        }else{
            st = mid + 1;
        }
    }
    cout<<"Our "<<k<<"th missing element is = "<<ans + k<<endl;
}

int main(){

    vector<int> arr = {2,3,4,7,11};
    int n = arr.size();
    int k;
    cout<<"Type which missing element will you want to find = ";
    cin>>k;

    KthMissingElementInSortedArray(arr,n,k);



    return 0;
}