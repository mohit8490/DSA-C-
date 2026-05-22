#include<iostream>
#include<bits/stdc++.h>
using namespace std; 



bool isPossible(vector<int> &target){

    // For Max Heap :------------------------------------------------
    priority_queue<int> maxHeap;
    int sum = 0;
    for(int i = 0; i < target.size(); i++){
        maxHeap.push(target[i]);
        sum += target[i];
    }

    int maxElem, RemSum, ReplaceElem;

    while(maxHeap.top() != 1){
        maxElem = maxHeap.top();
        maxHeap.pop();
        RemSum = sum - maxElem;

        // base case : if max element is 1 or remaining sum is 1 then it is possible to construct target array because we can replace 1 with 1 and remaining sum with 1
        if(maxElem == 1 || RemSum == 1){
            return true;
        } 


        // base case : if remaining sum is greater than max element or less than 0 then it is not possible to construct target array
        if(RemSum >= maxElem || RemSum <= 0){
            return false;
        }

        // ************  by doing this TLE occur *****************
        // ReplaceElem = maxElem - RemSum;
        // orrrrrrrrrrrrrrrrrr
        
        // so we can use modulus operator to find the replace element because if we replace max element with remaining sum then we will get the same max element again and again and it will lead to TLE but if we use modulus operator then we will get the replace element which is less than max element and it will help us to reduce the max element and it will help us to reach to 1 faster and it will avoid TLE
        ReplaceElem = maxElem % RemSum;
        if(ReplaceElem == 0 && RemSum == 1){  // this is edge case when max element is multiple of remaining sum and remaining sum is 1 then it is possible to construct target array because we can replace max element with remaining sum and it will become 1 and we can replace remaining sum with 1 and it will become 1 and we can replace 1 with 1 and it will become 1 and we can replace 1 with 1 and it will become 1 and so on
            return true;
        }

        
        sum = RemSum + ReplaceElem;
        maxHeap.push(ReplaceElem);
    }
    return true;
      
}


int main(){

    vector<int> target = {10,25,1,37};

    if(isPossible(target)){
        cout << "Possible to construct target array" << endl;
    }else{
        cout << "Not possible to construct target array" << endl;
    }
    return 0;
}