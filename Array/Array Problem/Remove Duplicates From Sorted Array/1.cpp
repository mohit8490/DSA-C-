
#include<iostream>
#include<vector>
using namespace std;



# ======================= LEETCODE 26: REMOVE DUPLICATES FROM SORTED ARRAY =====================    

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k = 1;
    
        if(nums.size() == 1){
            return k;
        }
        
        for(int i = 1; i < nums.size(); i++){
            if(nums[i] != nums[i-1]){
                nums[k] = nums[i];
                k++;
            }
        }
        return k;
        
    }
};

int main(){
    vector<int> nums = {1,1,2};
    Solution s;
    int k = s.removeDuplicates(nums);
    cout<<"The new length of the array is = "<<k<<endl;

    return 0;
}