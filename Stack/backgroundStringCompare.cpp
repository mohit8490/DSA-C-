#include<iostream>
#include<stack>
#include<vector>
using namespace std;

void backgroundStringCompare(string s){
    stack<char> st;
    
    for(int i = 0; i < s.length(); i++) {
        if(!st.empty() && s[i] == '#') {
            st.pop();
        } else{
            st.push(s[i]);
        }
    }
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
}

int main(){

    string s = "ab#cd#efg";
    backgroundStringCompare(s);
    return 0;
}