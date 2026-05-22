#include<iostream>
using namespace std;

class Node {
    public:
        int data;
        Node* next;
        Node(int val) {
            data = val;
            next = NULL;
        }
};

class List{
    private:
        Node* head;
        Node* tail;
    public:
        List() {
            head = NULL;
            tail = NULL;
        }

        // add element at the front of an empty list
        void push_front(int val) {
            Node* newNode = new Node(val);
            if(head == NULL) {
                head = newNode;
                tail = newNode;
                return;
            } else {
                newNode->next = head;
                head = newNode;
            }
        }

        void push_back(int val) {
            Node* newNode = new Node(val);
            if(head == NULL) {
                head = newNode;
                tail = newNode;
                return;
            } else {
                tail->next = newNode;
                tail = newNode;
            }
        }

        void pop_front() {
            if(head == NULL) {
                cout << "List is empty" << endl;
                return;
            } else {
                Node* temp = head;
                head = head->next;
                temp->next = NULL;
                delete temp;
            }
        }

        void pop_back(){
            if(head == NULL) {
                cout << "List is empty" << endl;
                return;
            }else{
                Node* temp = head;
                while(temp ->next != tail) {
                    temp = temp->next;
                }
                delete tail;            // it means delete temp->next;(means address of tail is stored in temp->next)
                tail = temp;
                tail->next = NULL;
            }

        }

        void insert(int pos, int val) {

            // check cases : ---------------
            if(pos == 0) {
                push_front(val);
                return;
            }
            if(pos < 0) {
                cout << "Position cannot be negative" << endl;
                return;
            }
            if(head == NULL && pos > 0) {
                cout << "List is empty, cannot insert at position " << pos << endl;
                return;
            }
            if(pos > 0 && head == tail) {
                cout << "List has only one element, cannot insert at position " << pos << endl;
                return;
            }
            if(head == tail && pos == 1) {
                push_back(val);
                return;
            }


            // main logic : ----------------.+
            
            Node* temp = head;
            for(int i=0; i<pos-1; i++) {
                if (temp == NULL) {
                    cout << "Position out of bounds" << endl;
                    return;
                }
                
                temp = temp->next; 
            }
            Node* newNode = new Node(val);
            newNode->next = temp->next;
            temp->next = newNode;
        }


        void printList() {
            Node* temp = head;
            while(temp != NULL) {
                cout << temp->data << " -> ";
                temp = temp->next;
            }
            cout << "NULL" << endl;
        }

        void search(int key){
            Node* temp = head;
            int i = 0;
            while(temp != NULL){
                if(temp->data == key){
                    cout << "Element is found at index " << i << endl;
                    return;
                }
                i++;
                temp = temp->next;
            }
            cout << "Element is not found in the list" << endl;
        }
};


int main(){
    List myList;
    myList.push_front(10);
    myList.push_front(20);
    myList.push_front(30);

    myList.push_back(5);
    myList.push_back(1);

    myList.pop_front();

    myList.pop_back();

    myList.insert(2, 15); // Insert 15 at position 2

    myList.search(10);

    myList.printList();

    return 0;
}
    

