#include<iostream>
#include<vector>
#include<climits>
using namespace std;

// =========================================================================================
//                             Leetcode 414: Third Maximum Number
// =========================================================================================

int thirdMax(vector<int>& arr){
    int n = arr.size();

    long first = LONG_MIN;
    long second = LONG_MIN;
    long third = LONG_MIN;

    for(int i = 0; i < n; i++){

        int num = arr[i];

        // skip duplicates
        if(num == first || num == second || num == third){
            continue;
        }

        if(num > first){

            third = second;
            second = first;
            first = num;

        }else if(num > second){

            third = second;
            second = num;

        }else if(num > third){

            third = num;
        }
    }

    // if third maximum does not exist
    if(third == LONG_MIN){
        return first;
    }

    return third;
}

int main(){

    vector<int> arr = {3, 2, 1};

    cout << "The third maximum number is = "
         << thirdMax(arr) << endl;

    return 0;
}