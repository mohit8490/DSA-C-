#include <iostream>
#include <stack>
#include <string>
using namespace std;

// Function to return precedence of operators
int precedence(char c) {
    if (c == '^')
        return 3;
    else if (c == '*' || c == '/')
        return 2;
    else if (c == '+' || c == '-')
        return 1;
    else
        return -1;
}

// Function to check if character is operand
bool isOperand(char c) {
    return (c >= 'a' && c <= 'z') ||
           (c >= 'A' && c <= 'Z') ||
           (c >= '0' && c <= '9');
}

// Function to convert Infix to Postfix
string infixToPostfix(string infix) {

    stack<char> st;
    string postfix = "";

    for (int i = 0; i < infix.length(); i++) {

        char ch = infix[i];

        // Ignore spaces
        if (ch == ' ')
            continue;

        // If operand, add to postfix
        if (isOperand(ch)) {
            postfix += ch;
        }

        // If '(', push to stack
        else if (ch == '(') {
            st.push(ch);
        }

        // If ')', pop until '('
        else if (ch == ')') {
            while (!st.empty() && st.top() != '(') {
                postfix += st.top();
                st.pop();
            }
            if (!st.empty())
                st.pop(); // Remove '('
        }

        // If operator
        else {
            while (!st.empty() &&
                   (precedence(st.top()) > precedence(ch) ||
                   (precedence(st.top()) == precedence(ch) && ch != '^'))) {
                postfix += st.top();
                st.pop();
            }
            st.push(ch);
        }
    }

    // Pop remaining operators
    while (!st.empty()) {
        postfix += st.top();
        st.pop();
    }

    return postfix;
}

int main() {

    string infixExp = "(A + B) * (C - D)";
    string postfix = infixToPostfix(infixExp);

    cout << "Infix Expression: " << infixExp << endl;
    cout << "Postfix Expression: " << postfix << endl;

    return 0;
}