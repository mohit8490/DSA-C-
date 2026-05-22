#i#include<iostream>
#include<stack>
#include<string>
using namespace std;

// Function to check if character is operand
bool isOperand(char c) {
    return (c >= 'a' && c <= 'z') ||
           (c >= 'A' && c <= 'Z') ||
           (c >= '0' && c <= '9');
}

// Function to convert Postfix to Prefix
string postfixToPrefix(string postfix) {

    stack<string> st;

    for (int i = 0; i < postfix.length(); i++) {

        char ch = postfix[i];

        // Ignore spaces
        if (ch == ' ')
            continue;

        // If operand, push to stack
        if (isOperand(ch)) {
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

            // Form new prefix expression
            string expr = ch + op1 + op2;

            // Push back to stack
            st.push(expr);
        }
    }

    // Final result
    return st.top();
}

int main() {

    string postfixExp = "AB+CD-*";
    string prefixExp = postfixToPrefix(postfixExp);

    cout << "Postfix Expression: " << postfixExp << endl;
    cout << "Prefix Expression: " << prefixExp << endl;

    return 0;
}