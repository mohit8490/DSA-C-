#include<iostream>
#include<queue>
#include<vector>
#include<stack>
using namespace std;

// print queue elements
void printQueue(queue<int> q){
    while(!q.empty()){
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;
}


// reverse queue elements
void reverseQueue(queue<int>& q){
    vector<int> temp;
    while(!q.empty()){
        temp.push_back(q.front());
        q.pop();
    }
    for(int i = temp.size() - 1; i >= 0; i--){
        q.push(temp[i]);
    }
    while(!q.empty()){
        cout << q.front() << " ";
        q.pop();
    }
}

void reverseUsingStack(queue<int>& q){
    stack<int>s;
    while(!q.empty()){
        s.push(q.front());
        q.pop();
    }
    while(!s.empty()){
        q.push(s.top());
        s.pop();
    }
    queue<int> temp = q;
    while(!temp.empty()) {
        cout << temp.front() << " ";
        temp.pop();
    }
}

queue<int> reverseFirstKelement(queue<int>& q, int k){
    stack<int>s;
    while(k > 0){
        s.push(q.front());
        q.pop();
        k--;
    }
    while(!s.empty()){
        q.push(s.top());
        s.pop();
    }
    while(!q.empty()){
        q.push(q.front());
        q.pop();
    }
    return q;
}

int main(){
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    cout<<endl;
    cout << "Queue elements: ";
    printQueue(q);

    cout << "Reversed Queue elements: ";
    reverseQueue(q);
    cout << endl;

    cout << "Reversed Queue using Stack elements: ";
    reverseUsingStack(q);
    cout << endl;
    cout << "Reversed First K elements of Queue: ";
    queue<int> qu = reverseFirstKelement(q, 3);
    printQueue(qu);
    cout << endl;

    return 0;
}