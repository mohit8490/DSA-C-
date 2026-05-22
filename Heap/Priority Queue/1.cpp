#include<iostream>
#include<bits/stdc++.h>
using namespace std;


int main(){



// Same as max-heap  (work on stack data structure)


// For Mean Heap :------------------------------------------------

    priority_queue<int> p;  // max-heap
    p.push(10);
    p.push(20);
    p.push(11);
    p.push(18);
    p.push(15);

    // Access top element
    cout<<p.top()<<endl;  // 20

    // delete top element
    p.pop();

    // size
    cout<<p.size()<<endl;  // 4

    // empty or not
    cout<<p.empty()<<endl; // 0 (false)

    while(!p.empty()){
        cout<<p.top()<<" ";
        p.pop();
    }




// For Min Heap :------------------------------------------------

    priority_queue<int, vector<int>, greater<int>> q;  // min-heap
    q.push(10);
    q.push(20);
    q.push(11);
    q.push(8);
    q.push(15);
    cout<<endl;

    // Access top element
    cout<<q.top()<<endl;  // 8
    // delete top element
    q.pop();
    // size
    cout<<q.size()<<endl;  // 4
    // empty or not
    cout<<q.empty()<<endl; // 0 (false)
    while(!q.empty()){
        cout<<q.top()<<" ";
        q.pop();
    }
    


    return 0;
}
