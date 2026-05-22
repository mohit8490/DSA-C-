#include <iostream>
#include <vector>
using namespace std;

#define size 100

// ********************************************************************************************************************************************************* */
// *********************************************  STACK USING ARRAY ************************************************************************************ */
// ********************************************************************************************************************************************************* */


class Stack {
  int elements[size];  // Fixed size array
  int topIndex = -1;

public:

    // Push element onto stack
    void push(int value) {
        if (!isFull()) {
            topIndex++;
            elements[topIndex] = value;
            cout << value << " pushed onto stack" << endl;
        } else {
            cout << "Stack is full, cannot push" << endl;
        }
    }

    // Pop element from stack
    void pop() {
        if (!isEmpty()) {
            cout << elements[topIndex] << " popped from stack" << endl;
            topIndex--;
            // elements.pop_back();   we don't need this for array
        }else{
            cout << "Stack is empty, cannot pop" << endl;
        }
    }
    
    // Get top element of stack
    void top() {
        if (!isEmpty()) {
            cout << "Top element: " << elements[topIndex] << endl;
        } else {
            cout << "Array is empty" << endl;
        }
        
    }

    // Print elements in stack
    void print() {
        if (isEmpty()) {
            cout << "Stack is empty" << endl;
        } else {
            cout << "Stack elements: ";
            for (int i = 0; i <= topIndex; i++) {
                cout << elements[i] << " ";
            }
            cout << endl;
        }
    }


    // Count elements in stack
    void count() {
        cout << "Total elements in stack: " << topIndex + 1 << endl;
    }

    // Check if stack is empty
    bool isEmpty(){
       if(topIndex == -1){
           return true;
       }else{
           return false;
       }
    }

    // Check if stack is full
    bool isFull() {
       if (topIndex == size - 1) {
           return true;
       } else {
           return false;
       }
    }
};

int main() {
    Stack myStack;
    int ch, ele, popped;

    do{
        cout << "\n1. Push element in stack" << endl;
        cout << "2. Pop element from stack" << endl;
        cout << "3. Peek element from stack" << endl;
        cout << "4. Count elements in stack" << endl;
        cout << "5. Print all elements" << endl;
        cout << "6. Exit" << endl;
        cout << "Type of your choice ...." << endl;
        cin >> ch;
        switch (ch) {
            case 1:
                cout << "Enter the element which you want to push in the array" << endl;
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
