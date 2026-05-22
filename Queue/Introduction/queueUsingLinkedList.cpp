#include <iostream>
using namespace std;


//********************************************************************************************************************************************************* */
//*********************************************  QUEUE USING LINKED LIST ************************************************************************************ */
//********************************************************************************************************************************************************* */

class Node{
    public:
    int val;
    Node *next;
    Node(int data) {    
        val = data;
        next = NULL;
    }
};

class Queue{
    Node *head;
    Node *tail;

    public:
    Queue() {
        head = NULL;
        tail = NULL;
    }


    // enqueue - add at rear
    void push_back(int val) {
        Node *newNode = new Node(val);
        if (isEmpty()) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    // dequeue - remove from front
    void pop_front() {
            if(isEmpty()) {
                cout << "Queue is empty" << endl;
                return;
            } else {
                Node* temp = head;
                cout<<"Dequeued element: "<<temp->val<<endl;
                head = head->next;
                temp->next = NULL;
                delete temp;
            }
    }

    void front() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
        } else {
            cout << "Front element: " << head->val << endl;
        }
    }

    void count() {
        int count = 0;
        Node* temp = head;
        if (isEmpty()){
            cout << "Total elements in queue: 0" << endl;
        }
        else{
            while (temp != NULL) {
                count++;
                temp = temp->next;
            }
            cout << "Total elements in queue: " << count << endl;
        }

    }

    void printList() {
        Node *temp = head;
       if (isEmpty()){
           cout << "Queue is empty" << endl;
       }
       else{
           cout << "Queue elements: ";
           while (temp != NULL) {
               cout << temp->val << " ";
               temp = temp->next;
           }
       }
        cout << endl;
    }

    bool isEmpty() {
        if(head == NULL) {
            return true;
        } else {
            return false;
        }
    }

    
};

int main(){

    Queue myQueue;
    int choice, value;

    do{
        cout << "1. Push Back" << endl;
        cout << "2. Pop Back" << endl;
        cout << "3. Top" << endl;
        cout << "4. Count" << endl;
        cout << "5. Print List" << endl;
        cout << "6. Exit" << endl;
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
                myQueue.count();
                break;
            case 5:
                myQueue.printList();
                break;
            case 6:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice, please try again." << endl;
        }
        cout << endl;
    } while (choice != 6);


    return 0;
}