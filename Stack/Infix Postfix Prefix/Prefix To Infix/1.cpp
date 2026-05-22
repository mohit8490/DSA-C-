#include<iostream>
#include<stack>
#include<string>
using namespace std;

bool isOperand(char c) {
    return (c >= 'a' && c <= 'z') ||
           (c >= 'A' && c <= 'Z') ||
           (c >= '0' && c <= '9');
}

string prefixToInfix(string prefix) {

    stack<string> st;

    for (int i = prefix.length() - 1; i >= 0; i--) {

        char ch = prefix[i];

        if (ch == ' ')
            continue;

        if (isOperand(ch)) {
            string s = "";      // so we doing this by creating a string s and then pushing it to stack
            s += ch;            // so we can able to push the operand as a string to stack
            st.push(s);
        }
        // If operator
        else {
            string op1 = st.top(); 
            st.pop();
            string op2 = st.top(); 
            st.pop();

            string expr = "(" + op1 + ch + op2 + ")";

            st.push(expr);
        }
    }

    return st.top();
}

int main() {

    string prefixExp = "*+AB-CD";
    string infixExp = prefixToInfix(prefixExp);

    cout << "Prefix Expression: " << prefixExp << endl;
    cout << "Infix Expression: " << infixExp << endl;

    return 0;
}