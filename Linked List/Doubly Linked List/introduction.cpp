#include<iostream>
using namespace std;


class Node{
    public:
    int val;
    Node* next;
    Node* prev;
    Node(int data){
        val = data;
        next = NULL;
        prev = NULL;
    }
};

class List{
    Node* head;
    Node* tail;
    public:
    List(){
        head = NULL;
        tail = NULL;
    }

    // Push Front :-
    void Push_front(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = newNode;
            tail = newNode;
            return;
        }else{
            head->prev = newNode;
            newNode->next = head;
            head = newNode;
        }
    }

    // Push Back :-
    void Push_back(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = newNode;
            tail = newNode;
            return;
        }else{
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }

    // Pop Front :-
    void pop_front(){
        Node* temp = head;
        head = head->next;
        if(head != NULL){
            head->prev = NULL;
        }
        temp->next = NULL;
        delete temp;
    }

    // Pop Back :-
    void pop_back(){
        Node* temp = tail;
        tail = tail->prev;
        if(tail != NULL){
            tail->next = NULL;
        }
        temp->prev = NULL;
        delete temp;
    }


    // Insert at any position :-
    void insert(int pos, int val) {
        // Case 1: insert at beginning
        if (pos == 0) {
            Push_front(val);
            return;
        }
        if (pos < 0) {
            cout << "Position cannot be negative" << endl;
            return;
        }
        if (head == NULL && pos > 0) {
            cout << "List is empty, cannot insert at position " << pos << endl;
            return;
        }
        // Traverse to pos-1
        Node* temp = head;
        for (int i = 0; i < pos - 1; i++) {
            if (temp == NULL) {
                cout << "Position out of bounds" << endl;
                return;
            }
            temp = temp->next;
        }
        // If inserting at the end
        if (temp == tail) {
            Push_back(val);
            return;
        }
        // Create new node
        Node* newNode = new Node(val);
        // Adjust links
        newNode->next = temp->next;
        newNode->prev = temp;
        if (temp->next != NULL) {
            temp->next->prev = newNode;
        }
        temp->next = newNode;
    }

    // Print List :-
    void printList(){
        Node* temp = head;
        while(temp != NULL){
            cout<<temp->val<<" <-> ";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }
};

int main() {
    List myList;

    myList.Push_front(10);
    myList.Push_front(20);
    myList.Push_front(30);
    myList.printList();

    myList.Push_back(5);
    myList.Push_back(1);
    myList.Push_back(0);
    myList.printList();

    myList.pop_front();
    myList.printList();

    myList.pop_back();
    myList.printList();

    myList.insert(2, 450);
    myList.printList();

    return 0;
}