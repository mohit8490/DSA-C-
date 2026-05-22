#include <iostream>
#include <stack>
#include <queue>
using namespace std;


class QueueUsingStack {
    stack<int> s1;       // main stack. from this we perform the fnf of queue
    stack<int> s2;        // this is helper stack, which is just used to reverse the order of elements from copy the element form s1        
public:
    void push_back(int x) {
        while(!s1.empty()) {           // till s1 is not empty
            s2.push(s1.top());       // 1st transfer all elements from s1 to s2
            s1.pop();                  // and pop all of them from s1
        }

        s1.push(x);                   // push the new element into s1

        while(!s2.empty()) {           // till s2 is not empty
            s1.push(s2.top());       // now finally transfer all elements back to s1 from s2
            s2.pop();                  // and pop all of them from s2
        }

        // as a result the top of s1 will always have the first pushed element making it behave like queue
    }

    void pop_front(){
        if(s1.empty()){
            cout<<"Queue is empty"<<endl;
            return;
        }
        cout<<"Dequeued element: "<<s1.top()<<endl;
        s1.pop();
    }

    void front(){
        if(s1.empty()){
            cout<<"Queue is empty"<<endl;
            return;
        }
        cout<<"Front element: "<<s1.top()<<endl;
    }


};


int main(){
    QueueUsingStack myQueue;
    int choice, value;
    do{
        cout << "1. Push Back" << endl;
        cout << "2. Pop Front" << endl;
        cout << "3. Front" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                cout << "Enter value to push: ";
                cin >> value;
                myQueue.push_back(value);
                break;
            }
            case 2:
                myQueue.pop_front();
                break;
            case 3:
                myQueue.front();
                break;
            case 4:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
        cout << endl;

    } while (choice != 4);

    return 0;
}
