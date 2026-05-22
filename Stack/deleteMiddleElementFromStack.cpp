#include<iostream>
#include<stack>
#include<climits>   
#include<algorithm>
#include<vector>
using namespace std;


void deleteMiddleElementFromStack(stack<int>& st, int n, int count){
    if(count == n/2){    // agar count mid element pe pahuch gya he to usse pop krdo
        cout<< "Deleted middle element: " << st.top() << endl;
        st.pop();
        return;
    }

    int temp = st.top();  // store the top element
    st.pop();            // pop the top element

    deleteMiddleElementFromStack(st, n, count + 1); // recursive call
    st.push(temp);  // push the stored element back to stack after the mid element is deleted
}

int main(){
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);
    deleteMiddleElementFromStack(st, 5, 0);
    
    return 0;
}
