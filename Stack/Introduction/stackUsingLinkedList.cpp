#include <iostream>
using namespace std;


//********************************************************************************************************************************************************* */
//*********************************************  STACK USING LINKED LIST ************************************************************************************ */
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

class List{
    Node *head;
    Node *tail;

    public:
    List() {
        head = NULL;
        tail = NULL;
    }

    void push_front(int val) {
        Node *newNode = new Node(val);
        if (isEmpty()) {
            head = tail = newNode;
        } else {
            newNode->next = head;
            head = newNode;
        }
    }

    void pop_front() {
            if(isEmpty()) {
                cout << "List is empty" << endl;
                return;
            } else {
                Node* temp = head;
                head = head->next;
                temp->next = NULL;
                delete temp;
            }
    }

    void top() {
        if (isEmpty()) {
            cout << "List is empty" << endl;
        } else {
            cout << "Top element: " << head->val << endl;
        }
    }

    void count() {
        int count = 0;
        Node* temp = head;
        if (isEmpty()){
           cout << "Total elements in list: 0" << endl;
           return;
        }else{
           while (temp != NULL) {
               count++;
               temp = temp->next;
           }
        }
        cout << "Total elements in list: " << count << endl;
    }

    void printList() {
        Node *temp = head;
        if (isEmpty()){
           cout << "List is empty" << endl;
       }
       else{
           cout << "List elements: ";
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

    List myList;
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
                myList.push_front(value);
                break;
            }
            case 2:
                myList.pop_front();
                break;
            case 3:
                myList.top();
                break;
            case 4:
                myList.count();
                break;
            case 5:
                myList.printList();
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