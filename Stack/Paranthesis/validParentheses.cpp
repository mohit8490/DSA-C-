#include<iostream>
#include<stack>
using namespace std;



bool validparenteses(string s){
    stack<char> st;

    if(s.length() % 2 != 0){           // odd length strings can't be valid char must have pair for valid parentheses
        return false;
    }

    int i = 0;
    while(i < s.length()){
        if(s[i] == '(' || s[i] == '{' || s[i] == '['){       // for opening brackets
            st.push(s[i]);
        }else{                        // for closing brackets
            if(st.empty()){           // closing brackets > opening brackets
                return false;
            }
            char top = st.top();
            if((s[i] == ')' && top == '(') || (s[i] == '}' && top == '{') || (s[i] == ']' && top == '[')){
                st.pop();
            }else{
                return false;
            }
        }
        i++;
    }
    if(!st.empty()){               // opening brackets > closing brackets
        return false;
    }

    return true;

}


int main(){
    string s = "{[()](){}[({})]}";
    

    if(validparenteses(s)){
        cout << "Valid parentheses" << endl;
    }else{
        cout << "Invalid parentheses" << endl;
    }

    return 0;
}
