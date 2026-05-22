#include<iostream>
#include<vector>
using namespace std;


// ======================================================================
// ================= LEETCODE 14: LONGEST COMMON PREFIX =================
// ======================================================================



string longestCommonPrefix(vector<string>& arr){
    if(arr.size() == 0) return "";
    int n = arr.size();
    string prefix = arr[0];
    string ans = "";
    for(int i = 0; i < arr[0].size(); i++){
        char requireChar = arr[0][i];
        for(int j = 0; j < n; j++){
            if(i >= arr[j].size() || arr[j][i] != requireChar){
                return ans;
            }
        }
        ans += requireChar;
    }
    return ans;
}



int main(){
    vector<string> arr = {"flower","flow","flight"};
    cout << longestCommonPrefix(arr) << endl;

    return 0;
}