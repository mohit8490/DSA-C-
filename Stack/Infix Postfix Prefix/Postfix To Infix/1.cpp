#include <iostream>
#include <stack>
#include <string>
using namespace std;

// Function to check if character is operand
bool isOperand(char c) {
    return (c >= 'a' && c <= 'z') ||
           (c >= 'A' && c <= 'Z') ||
           (c >= '0' && c <= '9');
}

// Function to convert Postfix to Infix
string postfixToInfix(string postfix) {

    stack<string> st;

    for (int i = 0; i < postfix.length(); i++) {

        char ch = postfix[i];

        // Ignore spaces
        if (ch == ' ')
            continue;

        // If operand, push to stack
        if (isOperand(ch)) {        // here  stack is of string type so we need to convert char to string before pushing
            string s = "";      // so we doing this by creating a string s and then pushing it to stack
            s += ch;            // so we can able to push the operand as a string to stack
            st.push(s);
        }

        // If operator
        else {

            // Pop two operands
            string op2 = st.top(); 
            st.pop();
            string op1 = st.top(); 
            st.pop();

            // Form new infix expression
            string expr = "(" + op1 + ch + op2 + ")";

            // Push back to stack
            st.push(expr);
        }
    }

    // Final result
    return st.top();
}

int main() {

    string postfixExp = "AB+CD-*";
    string infix = postfixToInfix(postfixExp);

    cout << "Postfix Expression: " << postfixExp << endl;
    cout << "Infix Expression: " << infix << endl;

    return 0;
}