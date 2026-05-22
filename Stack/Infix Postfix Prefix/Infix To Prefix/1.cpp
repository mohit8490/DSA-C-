#include<iostream>
#include<stack>
#include<algorithm>
#include<string>
using namespace std;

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

bool isOperand(char c) {
    return (c >= 'a' && c <= 'z') ||
           (c >= 'A' && c <= 'Z') ||
           (c >= '0' && c <= '9');
}

string infixToPrefix(string infix) {

    stack<char> st;
    string prefix = "";

    // Step 1: Reverse the infix expression
    reverse(infix.begin(), infix.end());

    // Step 2: Swap '(' and ')'
    for (int i = 0; i < infix.length(); i++) {
        if (infix[i] == '(')
            infix[i] = ')';
        else if (infix[i] == ')')
            infix[i] = '(';
    }

    // Step 3: Convert to postfix (modified logic)
    for (int i = 0; i < infix.length(); i++) {

        char ch = infix[i];

        if (ch == ' ')
            continue;

        if (isOperand(ch)) {
            prefix += ch;
        }

        else if (ch == '(') {
            st.push(ch);
        }

        else if (ch == ')') {
            while (!st.empty() && st.top() != '(') {
                prefix += st.top();
                st.pop();
            }
            if (!st.empty())
                st.pop();
        }

        else {
            while (!st.empty() &&
                   (precedence(st.top()) > precedence(ch) ||
                   (precedence(st.top()) == precedence(ch) && ch != '^'))) {
                prefix += st.top();
                st.pop();
            }
            st.push(ch);
        }
    }

    while (!st.empty()) {
        prefix += st.top();
        st.pop();
    }

    // Step 4: Reverse postfix to get prefix
    reverse(prefix.begin(), prefix.end());

    return prefix;
}

int main() {

    string infixExp = "(A+B)*(C-D)";
    string prefixExp = infixToPrefix(infixExp);

    cout << "Infix Expression: " << infixExp << endl;
    cout << "Prefix Expression: " << prefixExp << endl;

    return 0;
}