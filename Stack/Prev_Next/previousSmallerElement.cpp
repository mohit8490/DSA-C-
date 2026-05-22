#include<iostream>
#include<stack>
#include<vector>
using namespace std;


vector<int> previousSmallerElement(vector<int>& arr, int n){
    vector<int> ans;
    stack<int> st;
    for(int i = 0; i < n; i++){
        while(st.size() > 0 && st.top() >= arr[i]){          // agar stack empty nahi he or top price of stack >= curr price then we need to removve the top so that we can get smaller value than curr
            st.pop();
        }
        if(st.size() > 0){
            ans.push_back(st.top());
        }else{
            ans.push_back(-1);
        }
        st.push(arr[i]);
    }
    return ans;
}


int main(){
    vector<int> arr = {4, 5, 2, 10, 8};
    int n = arr.size();
    vector<int> result = previousSmallerElement(arr, n);
    for(int i = 0; i < n; i++){
        cout << result[i] << " ";
    }

    return 0;
}