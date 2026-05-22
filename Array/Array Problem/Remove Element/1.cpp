
#include<iostream>
#include<vector>
using namespace std;


# ======================= LEETCODE 27: REMOVE ELEMENT =====================


class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k = 0;

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] != val) {
                nums[k] = nums[i];
                k++;
            }
        }

        return k;
    }
};

int main(){
    vector<int> nums = {3,2,2,3};
    int val = 3;

    Solution s;
    int k = s.removeElement(nums, val);
    cout<<"The new length of the array is = "<<k<<endl;

    return 0;
}