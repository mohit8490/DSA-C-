#include<iostream>
#include<stack>
#include<vector>
using namespace std;


void printBracketNumber(string str, int n){

    int bracketNumber = 0;
    stack<int> st;
    for(int i = 0; i < n; i++){
        if(str[i] == '['){
            bracketNumber++;
            st.push(bracketNumber);  // here we push the current bracket number not the bracket ,so we can track the previous bracket number 
            cout << bracketNumber << " ";
        }else if(str[i] == ']'){
            if(!st.empty()){
                cout << st.top() << " ";
                st.pop();
            }
        }
    }
}




int main(){

    string str = "2[abc]3[cd]ef";
    int n = str.length();
    printBracketNumber(str, n);


    return 0;
}