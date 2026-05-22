#include<iostream>
#include<stack>
#include<vector>
using namespace std;


void minAddToMakeValidParenthesis(string s){
    stack<char> st;
    int count = 0;
    for(int i = 0; i < s.length(); i++){
        if(s[i] == '('){
            st.push(s[i]);
        }else{
            if(st.empty()){
                count++;
            }else{
                st.pop();
            }
        }
    }
    count += st.size(); // remaining opening brackets in stack
    cout<<"Minimum additions to make valid parentheses = "<<count<<endl;

}

int main(){
    string s = "(()))(";
    minAddToMakeValidParenthesis(s);
    return 0;
}

