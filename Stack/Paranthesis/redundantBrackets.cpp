#include<iostream>
#include<stack>
#include<climits>
#include<algorithm>
#include<vector>
using namespace std;

// redundant brackets  = brackets which dont change the meaning of the expression
// example: ((a+b))  -> here outer brackets are redundant
// example: (a+(b)/c) -> here brackets around b are redundant
// example: (a+b*(c-d)) -> here no brackets are redundant



bool hasRedundantBrackets(string str){
    stack<char> st;
    for(int i = 0; i < str.length(); i++){
        if(str[i] == '(' || str[i] == '+' || str[i] == '-' || str[i] == '*' || str[i] == '/'){
            st.push(str[i]);
        }else{
            if(str[i] == ')'){
                bool isRedundant = true;
                while(!st.empty() && st.top() != '('){
                    char top = st.top();
                    if(top == '+' || top == '-' || top == '*' || top == '/'){
                        isRedundant = false;
                    }
                    st.pop();       // pop all operators till opening bracket
                }
                if(!st.empty()){
                    st.pop();  // pop the opening bracket
                }
                if(isRedundant){
                    return true;
                }
            }
        }
    }
    return false;
}


int main(){

    string str = "((a+b)) + (c+d)";
    if(hasRedundantBrackets(str)){
        cout<<"The expression has redundant brackets."<<endl;
    }else{
        cout<<"The expression does not have redundant brackets."<<endl;
    }

    return 0;
}