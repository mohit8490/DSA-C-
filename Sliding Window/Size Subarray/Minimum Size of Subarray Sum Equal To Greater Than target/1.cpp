#include<iostream>
#include<vector>
#include<climits>
using namespace std;


int minSize(vector<int>& arr, int target){
    int size = INT_MAX;
    int st = 0, end = 0;
    int sum = 0;
    while(end < arr.size()){
        sum += arr[end];

        while(sum >= target){
            size = min(size, end - st + 1);
            sum -= arr[st];
            st++;
        }

        end++;
    }
    return size == INT_MAX ? 0 : size;
}






int main(){

    vector<int> arr = {2, 3, 1, 2, 4, 3};
    int target = 7;
    int size = minSize(arr, target);
    cout << "Minimum size of subarray with sum equal to or greater than " << target << " is " << size << endl;
    return 0;
}