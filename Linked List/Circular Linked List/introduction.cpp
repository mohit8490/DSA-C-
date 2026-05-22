#include<iostream>
using namespace std;

class Node{
    public:
        int val;
        Node* next;
        Node(int data){
            val = data;
            next = NULL;
        }
};

class List{
    private:
       Node* head;
       Node* tail;
    public:
        List(){
           head = NULL;
           tail = NULL;
        }

        void Push_front(int val){
            Node* newNode = new Node(val);
            if(head == NULL){
                head = newNode;
                tail = newNode;
                tail->next = head;
            }else{
               newNode->next = head;
                head = newNode;
                tail->next = head;
            }
        }

        void Push_back(int val){
            Node* newNode = new Node(val);
            if(head == NULL){
                head = newNode;
                tail = newNode;
                tail->next = head;
            }else{
                tail->next = newNode;
                tail = newNode;
                tail->next = head;
            }
        }

        void pop_front(){
            if(head == NULL) return;
            if(head == tail){
                delete head;
                head = NULL;
                tail = NULL;
                return;
            }
            Node* temp = head;
            head = head->next;
            tail->next = head;
            temp->next = NULL;
            delete temp;
        }

        void pop_back(){
            if(head == NULL) return;
            if(head == tail){
                delete head;
                head = NULL;
                tail = NULL;
                return;
            }
            Node* temp = tail;
            Node* prev = head;
            while(prev->next != tail){
               prev = prev->next;
            }
            tail = prev;
            tail->next = head;
            temp->next = NULL;
            delete temp;
        }


        void print(){
            Node* temp = head;
            cout<<temp->val<<" -> ";
            temp = temp->next;
            while(temp != head){
                cout<<temp->val<<" -> ";
                temp = temp->next;
            }
            
        }
};


int main(){
    List circularList;
    circularList.Push_front(1);
    circularList.Push_front(2);
    circularList.Push_back(3);
    circularList.Push_back(4);
    circularList.Push_back(5);
    circularList.pop_front();
    circularList.pop_back();
    circularList.print();

    return 0;
}

