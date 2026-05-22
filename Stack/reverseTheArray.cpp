#include<iostream>
#include<stack>
#include<vector>
using namespace std;


vector<int> reverse(vector<int>& arr, int n){
    stack<int> st;
    vector<int> ans;
    for(int i = 0; i < n; i++){
        st.push(arr[i]);
    }
    while(!st.empty()){
        ans.push_back(st.top());
        st.pop();
    }
    return ans;
}




int main(){
    vector<int> arr = {5,4,3,2,1,0};
    int n = arr.size();
    vector<int> reversed = reverse(arr, n);
    for(int i = 0; i < n; i++){
        cout<<reversed[i]<<" ";
    }
    return 0;
}   
