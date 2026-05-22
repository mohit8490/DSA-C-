
#include<iostream>
#include<vector>
using namespace std;

# ======================= LEETCODE 35: SEARCH INSERT POSITION ======================





class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int st = 0;
        int end = nums.size()-1;

        while(st <= end){
            int mid = st + (end-end)/2;
            if(target == nums[mid]){
                return mid;
            }else if(target > nums[mid]){
                st = mid + 1;
            }else{
                end = mid - 1;
            }
        }
        return st;
        
    }
};

int main(){
    vector<int> nums = {1,3,5,6};
    int target;
    cout<<"Enter the target = ";
    cin>>target;

    return 0;

}