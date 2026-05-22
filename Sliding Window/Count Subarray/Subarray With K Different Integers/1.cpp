#include<iostream>
#include<vector>
#include<climits>
#include<unordered_map>
using namespace std;



// using Atleast Method :-----------------
int countSubarray1(vector<int> &nums, int n, int k){
    int total = 0;       // total count of subarray with at most k different integers.
    unordered_map<int, int> m;
    int st = 0, end = 0;
    int count = 0;  // count of different integers in current window.


// for Atleast (k) diffrent integer subarray.
    while(end < n){
        m[nums[end]]++;  // yaha par har element ki frequency ko map me store kar rahe hai.

        if(m[nums[end]] == 1){  // agar current element ki frequency 1 hai to iska matlab hai ki ye element pehli baar window me aa raha hai to hum count of different integers ko increase kar denge.
            count++;
        }

        // decrease the window size until we have atleast k different integers in current window.
        while(count == k){  // jab tak count of different integers k se zyada hai tab tak start pointer ko aage badhate rahege taki hum subarray le sake jisme at most k different integers ho.
            total += (n - end);  // yaha par hum count of subarray with at most k different integers ko update kar rahe hai. n - end se hume current subarray ke baad wale subarray ki count mil jayegi jisme at most k different integers ho.
            m[nums[st]]--;      // use element ki frequency ko map me decrease kar rahe hai kyuki hum start pointer ko aage badha rahe hai.
            if(m[nums[st]] == 0){  // agar current element ki frequency 0 hai to iska matlab hai ki ye element window se completely remove ho gaya hai to hum count of different integers ko decrease kar denge.
                count--;
            }
            st++;            // or suubarray ko chota kar denge from left side by increasing the start pointer.
        }
        end++;              // end pointer ko aage badhate rahege taki hum subarray ko expand kar sake. or count of subarray with at most k different integers ko find kar sake.
    }


// for Atleast (k+1) diffrent integer subarray.
// update all values for (k+1). except total.
    st = 0, end = 0;
    m.clear();
    count = 0;  // count of different integers in current window.
    k++;  // ab hume count of subarray with atleast k+1 different integers 
    while(end < n){
        m[nums[end]]++;  

        if(m[nums[end]] == 1){  
            count++;
        }     
        while(count == k){  
            total -= (n - end);   // only change is here. Here we subtract the count of subarray with atleast k and k+1 different integers to get the count of subarray with exactly k different integers. n - end se hume current subarray ke baad wale subarray ki count mil jayegi jisme at most k different integers ho.
            m[nums[st]]--;      
            if(m[nums[st]] == 0){ 
                count--;
            }
            st++; 
        }           
        end++;  

    }

    return total;        
}








// using Atmost Method :-----------------
int countSubarray2(vector<int> &nums, int n, int k){
    int total = 0;       
    unordered_map<int, int> m;
    int st = 0, end = 0;
    int count = 0;  // count of different integers in current window.


// for Atmost (k) diffrent integer subarray.
    while(end < n){
        m[nums[end]]++;  

        if(m[nums[end]] == 1){  
            count++;
        }

        // maintain at most k distinct
        while(count > k){  
            m[nums[st]]--;      
            if(m[nums[st]] == 0){  
                count--;
            }
            st++;            
        }

        total += (end - st + 1);   // change here
        end++;              
    }


// for Atmost (k-1) diffrent integer subarray.
    st = 0, end = 0;
    m.clear();
    count = 0;  
    k--;   // now for k-1

    while(end < n){
        m[nums[end]]++;  

        if(m[nums[end]] == 1){  
            count++;
        }     

        while(count > k){  
            m[nums[st]]--;      
            if(m[nums[st]] == 0){ 
                count--;
            }
            st++; 
        }           

        total -= (end - st + 1);   // subtract here
        end++;  
    }

    return total;        
}


int main(){

    vector<int> nums = {1, 2, 1, 2, 3};
    int k = 2;
    cout << countSubarray1(nums, nums.size(), k) << endl;  // output: 7
    cout << countSubarray2(nums, nums.size(), k) << endl;  // output: 7
    return 0;
}