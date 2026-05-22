#include <iostream>
#include <stack>
using namespace std;

// ********************************************************************************************************************************************************* */
// *********************************************  STACK USING STL ************************************************************************************ */
// ********************************************************************************************************************************************************* */

class Stack {
    stack<int> elements;
public:
    // Push element onto stack
    void push(int value) {
        elements.push(value);
        cout << value << " pushed onto stack" << endl;
    }

    // Pop element from stack
    void pop() {
        if (!isEmpty()) {
            cout << elements.top() << " popped from stack" << endl;
            elements.pop();
        }else{
            cout << "Stack is empty, cannot pop" << endl;
        }
    }
    
    // Get top element of stack
    void top() {
        if (!isEmpty()) {
            cout << "Top element: " << elements.top() << endl;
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
            stack<int> temp = elements; // Create a copy to print
            while (!temp.empty()) {
                cout << temp.top() << " ";
                temp.pop();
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
       if(elements.empty()){
           return true;
       }else{
           return false;
       }
    }
};

int main(){

    Stack myStack;
    int choice, value;

    do{
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Top" << endl;
        cout << "4. Count" << endl;
        cout << "5. Print Stack" << endl;
        cout << "6. Exit" << endl;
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
                myStack.top();
                break;
            case 4:
                myStack.count();
                break;
            case 5:
                myStack.print();
                break;
            case 6:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice, please try again." << endl;
        }
        cout << endl; // Add a newline for better readability
    } while (choice != 6);

    return 0;

}