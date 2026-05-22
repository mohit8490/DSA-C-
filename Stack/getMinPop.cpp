#include<iostream>
#include<stack>
#include<algorithm>
#include<vector>
using namespace std;

stack<int> getMinPop(vector<int>& arr, int n){
    stack<int> st;

    reverse(arr.begin(), arr.end());     // reverse the array to maintain the order while print the minimum from the rest of the element of stack
    for(int i = 0; i < n; i++){
        if(i == 0){
            st.push(arr[i]);
        }else{
            st.push(min(arr[i], st.top()));
        }
    }
    return st;
}

void printMinPop(vector<int>& arr, int n){
    stack<int> st = getMinPop(arr, n);
    while(!st.empty()){
        cout << st.top() << " ";
        st.pop();
    }
    cout << endl;
}

int main(){

    vector<int> arr = {2,1,3,5,0,6};      
    int n = arr.size();
    printMinPop(arr, n);
}