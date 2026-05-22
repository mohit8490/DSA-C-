#include<iostream>
#include<vector>
#include<unordered_map> 
#include<cmath>
using namespace std;


// =============================================================================
//                         LeetCode(137)(medium)(single element II )(array & vector)
// =============================================================================



// int this question 
// we have given an array,
// in which every element appears three times except for one, which appears exactly once.
// so we need to find that element 

int singleNumber(vector<int>& nums) {

        unordered_map<int,int> mp;

        for(int i = 0; i < nums.size(); i++){  // calculate the frequency of each element in the array and store it in the map
            mp[nums[i]]++;
        }

        for(int i = 0; i < nums.size(); i++){
            if(mp[nums[i]] == 1){  // if the frequency of any element is 1 then return that element because that is the single element in the array
                return nums[i];
            }
        }

        return -1;
}



int main(){
    vector<int> arr = {4,1,2,1,2,1,2};
    cout<<"The single element in the array is = "<<singleNumber(arr)<<endl;
    return 0;
}