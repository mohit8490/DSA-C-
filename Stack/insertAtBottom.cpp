#include<iostream>
#include<stack>
#include<vector>
using namespace std;

void insertAtBottom(stack<int>& st, int x){
    vector<int> temp;
    while(!st.empty()){
        int val = st.top();
        temp.push_back(val);
        st.pop();
    }
    st.push(x);
    for(int i = temp.size() - 1; i >= 0; i--){
        st.push(temp[i]);
    }
}


int main(){
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);

    insertAtBottom(st, 6);
    cout << "Stack after inserting 6 at the bottom: ";
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }

    return 0;
}