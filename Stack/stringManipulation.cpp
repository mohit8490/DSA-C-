#include<iostream>
#include<stack>
#include<vector>
using namespace std;


void stringManipulation(vector<string>& arr, int n){
    stack<string> st;
    
    for(int i = 0; i < n; i++) {
        if(!st.empty() && arr[i] == st.top()) {
            st.pop();
        } else {
            st.push(arr[i]);
        }
    }
   while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
}

int main(){
    vector<string> arr = {"ab","ac","da","da","ac","db","ea"};
    int n = arr.size();
    stringManipulation(arr, n);

    return 0;
}   