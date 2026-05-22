#include<iostream>
#include<stack>
#include<vector>
using namespace std;


void beautifulArray(vector<int>& arr, int n){
    stack<int> st;
    st.push(arr[0]);
    
    for(int i = 1; i < n; i++) {
        if(!st.empty() && ((arr[i] < 0 && st.top() > 0) || (arr[i] > 0 && st.top() < 0))) {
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
    vector<int> arr = {2,3,5,-4,6,-2,-8,9};
    int n = arr.size();
    beautifulArray(arr, n);
    return 0;
}