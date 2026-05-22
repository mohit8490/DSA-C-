#include<iostream>
#include<queue>
using namespace std;


// queue = FIFO (First In First Out) data structure



int main(){

    // stack<int> q ;= {1, 2, 3, 4, 5};  // it is not possible to initialize this type
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);

// properties of queue :-
    cout<<q.front()<<endl; // it is used to access the front element(first element)
    q.pop();       // it is used to delete the front element (first element)

    // while(!q.empty()){
    //     cout<<q.front()<<endl;
    //     q.pop();
    // }


    queue<int> q2;
    q2.swap(q); 


    cout<<q.size()<<endl;

    cout<<"Size of q = "<<q.size()<<endl;  // 0
    cout<<"Size of q2 = "<<q2.size()<<endl;  // 
    return 0;
}