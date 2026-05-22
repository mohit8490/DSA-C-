#include <iostream>
#include <vector>
using namespace std;

// ********************************************************************************************************************************************************* */
// *********************************************  STACK USING VECTOR ************************************************************************************ */
// ********************************************************************************************************************************************************* */


class Stack {
    vector<int> elements;

public:
    // Push element onto stack
    void push(int value) {
        elements.push_back(value);
        cout << value << " pushed onto stack" << endl;
    }

    // Pop element from stack
    void pop() {
        if (!isEmpty()) {
            cout << elements[elements.size() - 1] << " popped from stack" << endl;
            elements.pop_back();
        }else{
            cout << "Stack is empty, cannot pop" << endl;
        }
    }
    
    // Get top element of stack
    void top() {
        if (!isEmpty()) {
            cout << "Top element: " << elements.back() << endl;
        } else {
            cout << "Stack is empty" << endl;
        }
        
    }

    // Print elements in stack
    void print() {
        if (isEmpty()) {
            cout << "Stack is empty" << endl;
        } else {
            cout << "Stack elements: ";
            for (int i = 0; i < elements.size(); i++) {
                cout << elements[i] << " ";
            }
            cout << endl;
        }
    }

    // Count elements in stack
    void count() {
        cout << "Total elements in stack: " << elements.size() << endl;
    }

    // Check if stack is empty
    bool isEmpty(){
       if(elements.size() == 0){
           return true;
       }else{
           return false;
       }
    }
};

int main() {
    Stack myStack;
    int ch, ele;

    do{
        cout << "\n1. Push element in stack" << endl;
        cout << "2. Pop element from stack" << endl;
        cout << "3. Peek element from stack" << endl;
        cout << "4. Count elements in stack" << endl;
        cout << "5. Print all elements" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter choice: ";
        cin >> ch;

        switch (ch) {
            case 1:
                cout << "Enter element to push: ";
                cin >> ele;
                myStack.push(ele);
                break;

            case 2:
                myStack.pop();
                break;

            case 3:
                myStack.top();
                break;

            case 4:
                myStack.count();
                break;

            case 5:
                myStack.print();
                break;

            case 6:
                cout << "Exit" << endl;
                break;

            default:
                cout << "Invalid choice" << endl;
        }
    }while (ch != 6);

    return 0;
}
