#include <iostream>
#include <stack>
#include <vector>
using namespace std;


class MinStack1{
    public:
    stack<pair<int, int>> st;   // first -> value, second -> current min value

    void push(int val){
        if(st.empty()){
            st.push({val, val});
        }else{
            int minVal = min(val, st.top().second);
            st.push({val, minVal});
        }
    }

    void pop(){
        if(!st.empty()){
            st.pop();
        }
    }

    int top(){
        if(!st.empty()){
            return st.top().first;
        }
        return -1;  
    }

    int getMin(){
        if(!st.empty()){
            return st.top().second;
        }
        return -1; 
    }
};




int minval;
class MinStack2{
    public:
    stack<int> st;   // first -> value, second -> current min value

    void push(int val){
        if(st.empty()){
            st.push(val);
            minval = val;
        }
        if(val < minval){
            st.push(2*val - minval);   // storing modified value
            minval = val;
        }else{
            st.push(val);
        }
    }

    void pop(){
        if(!st.empty()){
            if(st.top() < minval){
                minval = 2*minval - st.top();   // retrieving previous min value
            }
            st.pop();
        }
    }

    int top(){
        if(!st.empty()){
            if(st.top() < minval){
                return minval;   // current min is top
            }else{
                return st.top();
            }
        }
        return -1;  
    }

    int getMin(){
        if(!st.empty()){
            return minval;
        }
        return -1; 
    }
};
int main(){
    cout<<endl;
    MinStack1 minStack;
    minStack.push(-2);
    minStack.push(0);
    minStack.push(-3);
    cout << "Current Min: " << minStack.getMin() << endl; // return -3
    minStack.pop();
    cout << "Top Element: " << minStack.top() << endl;    // return 0
    cout << "Current Min: " << minStack.getMin() << endl; // return -2

    cout<<endl;
    cout<<endl;
    MinStack2 minStack2;
    minStack2.push(-2);
    minStack2.push(0);
    minStack2.push(-3);
    cout << "Current Min: " << minStack2.getMin() << endl; // return -3
    minStack2.pop();
    cout << "Top Element: " << minStack2.top() << endl;    // return 0
    cout << "Current Min: " << minStack2.getMin() << endl; // return -2
    cout<<endl;

    return 0;
}