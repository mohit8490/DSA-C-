#include<iostream>
#include<stack>
using namespace std;

void sortedInsert(stack<int> &st, int val) {
    // Base case: stack empty OR top < val → place val here
    if(st.empty() || st.top() < val) {
        st.push(val);
        return;   // ✅ must return here
    }

    // Otherwise, remove top and recurse
    int el = st.top();
    st.pop();

    sortedInsert(st, val);

    // Put back the removed element
    st.push(el);
}

void sortStack(stack<int> &st) {
    // Base case
    if(st.empty()) return;

    int val = st.top();
    st.pop();

    // Sort smaller stack
    sortStack(st);

    // Insert top element back in sorted order
    sortedInsert(st, val);
}

int main() {
    stack<int> st;
    st.push(10);
    st.push(-1);
    st.push(8);
    st.push(90);
    st.push(100);
    st.push(1);

    cout << "Original Stack (Top to Bottom): ";
    stack<int> temp = st;
    while(!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }
    cout << endl;

    sortStack(st);

    cout << "Sorted Stack (Top to Bottom): ";
    while(!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }

    return 0;
}
