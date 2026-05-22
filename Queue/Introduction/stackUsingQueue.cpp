#include <iostream>
#include <queue>
#include <stack>
using namespace std;


//********************************************************************************************************************************************************* */
//*********************************************  STACK USING QUEUE  LEETCODE (225) (EASY) ************************************************************************************ */
//********************************************************************************************************************************************************* */

class StackUsingQueue {
    queue<int> q1;       // main queue. from this we perform the fnf of stack
    queue<int> q2;        // this is helper queue, which is just used to reverse the order of elements from copy the element form q1
public:

    void push(int x) {
        while(!q1.empty()) {           // till q1 is not empty
            q2.push(q1.front());       // 1st transfer all elements from q1 to q2
            q1.pop();                  // and pop all of them from q1
        }

        q1.push(x);                   // push the new element into q1

        while(!q2.empty()) {           // till q2 is not empty
            q1.push(q2.front());       // now finally transfer all elements back to q1 from q2
            q2.pop();                  // and pop all of them from q2
        }

        // as a result the front of q1 will always have the last pushed element making it behave like stack
    }

    void pop(){
        if(q1.empty()){
            cout<<"Stack is empty"<<endl;
            return;
        }
        cout<<"Popped element: "<<q1.front()<<endl;
        q1.pop();
    }

    void front(){
        if(q1.empty()){
            cout<<"Stack is empty"<<endl;
            return;
        }
        cout<<"Top element: "<<q1.front()<<endl;
    }

};

int main(){

    StackUsingQueue myStack;
    int choice, value;

    do{
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Top" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                cout << "Enter value to push: ";
                cin >> value;
                myStack.push(value);
                break;
            }
            case 2:
                myStack.pop();
                break;
            case 3:
                myStack.front();
                break;
            case 4:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }

    } while (choice != 4);

    return 0;
}

