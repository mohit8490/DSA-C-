#include <iostream>
#include <queue>
using namespace std;

// ********************************************************************************************************************************************************* */
// *********************************************  QUEUE USING STL ************************************************************************************ */
// ********************************************************************************************************************************************************* */

class Queue {
    queue<int> elements;
public:
    // Push element onto queue
    void push(int value) {
        elements.push(value);
        cout << value << " pushed onto queue" << endl;
    }

    // Pop element from queue
    void pop() {
        if (!isEmpty()) {
            cout << elements.front() << " popped from queue" << endl;
            elements.pop();
        }else{
            cout << "Queue is empty, cannot pop" << endl;
        }
    }

    // Get front element of queue
    void front() {
        if (!isEmpty()) {
            cout << "Front element: " << elements.front() << endl;
        } else {
            cout << "Queue is empty" << endl;
        }
        
    }

    // Print elements in queue
    void print() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
        } else {
            cout << "Queue elements: ";
            queue<int> temp = elements; // Create a copy to print
            while (!temp.empty()) {
                cout << temp.front() << " ";
                temp.pop();
            }
            cout << endl;
        }
    }

    // Count elements in queue
    void count() {
        cout << "Total elements in queue: " << elements.size() << endl;
    }

    // Check if queue is empty
    bool isEmpty(){
       if(elements.empty()){
           return true;
       }else{
           return false;
       }
    }
};

int main(){

    Queue myQueue;
    int choice, value;

    do{
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Top" << endl;
        cout << "4. Count" << endl;
        cout << "5. Print QUEUE" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                cout << "Enter value to push: ";
                cin >> value;
                myQueue.push(value);
                break;
            }
            case 2:
                myQueue.pop();
                break;
            case 3:
                myQueue.front();
                break;
            case 4:
                myQueue.count();
                break;
            case 5:
                myQueue.print();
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