#include<iostream>
#include<stack>
using namespace std;


// stack = LIFO (Last In First Out) data structure



int main(){

    // stack<int> s ;= {1, 2, 3, 4, 5};  // it is not possible to initialize this type
    stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);

// properties of stack :-
    cout<<s.top()<<endl; // it is used to access the top element(last element)
    s.pop();       // it is used to delete the top element (last element)

    // while(!s.empty()){
    //     cout<<s.top()<<endl;
    //     s.pop();
    // }

    cout<<s.size()<<endl;

    stack<int> s2;
    s2.swap(s);       // it is used to take all the element of s in s2

    cout<<"Size of s = "<<s.size()<<endl;  // 0   
    cout<<"Size of s2 = "<<s2.size()<<endl;  // 5

    return 0;
}