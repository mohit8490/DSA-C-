
#include<iostream>
#include<vector>
using namespace std;


void FirstOccurence(vector<int>& arr, int n, int target){
    int st = 0;
    int end = n - 1;
    int first = -1;
    while(st <= end){
        int mid = st + (end - st )/2;
        if(arr[mid] == target){
            end = mid - 1;
            first = mid;
        }else if(arr[mid] > target){
            end = mid - 1;
        }else{
            st = mid + 1;
        }
    }
    cout<<"The first Occurence of "<<target<<" in given array is at index = "<<first<<endl;
}


void LastOccurence(vector<int>& arr, int n, int target){
    int st = 0;
    int end = n - 1;
    int last = -1;
    while(st <= end){
        int mid = st + (end - st )/2;
        if(arr[mid] == target){
            st = mid + 1;
            last = mid;
        }else if(arr[mid] > target){
            end = mid - 1;
        }else{
            st = mid + 1;
        }
    }
    cout<<"The last Occurence of "<<target<<" in given array is at index = "<<last<<endl;
}



//****************************************************************************************************************************************** */
//*************************************  LEETCODE(34) (EASY)  (FIRST AND LAST OCCURENCE)   ***************************************************************************************************** */
//****************************************************************************************************************************************** */
// if we want to combine both first annd last occurence in one fnf

int Occurrence(vector<int>& arr, int n, int target, bool findFirst){
    int st = 0, end = n - 1;
    int ans = -1;

    while(st <= end){
        int mid = st + (end - st) / 2;

        if(arr[mid] == target){
            ans = mid;
            if(findFirst){
                end = mid - 1;   // go left for first occurrence
            }else{
                st = mid + 1;   // go right for last occurrence
            }
        }
        else if(arr[mid] > target){
            end = mid - 1;
        }
        else{
            st = mid + 1;
        }
    }

    return ans;
}


// if we want to find the frequency of target element using binary search then we need to do -->       (index of last_occurence - index of first_occurence) + 1




int main(){

    vector<int> arr = {1,2,3,3,3,3,4,5,7};
    int n = arr.size();
    FirstOccurence(arr,n,3);
    LastOccurence(arr,n,3);

    int first = Occurrence(arr, n, 3, true);
    int last  = Occurrence(arr, n, 3, false);
    cout << "First occurrence of " << 3 << " = " << first << endl;
    cout << "Last occurrence of " << 3 << " = " << last << endl;
    return 0;
}





