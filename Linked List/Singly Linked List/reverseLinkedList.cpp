#include<iostream>
using namespace std;


//******************************************************************************************************************************************************** */ 
//*********************************************  LEETCODE (206) (EASY) (REVERSE LINKED LIST) ************************************************************************************ */ 
//******************************************************************************************************************************************************* */ 




class Node{
    public:
        int data;
        Node* next;
        Node(int val){
            data = val;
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

          void printList() {
            Node* temp = head;
            while(temp != NULL) {
                cout << temp->data << " -> ";
                temp = temp->next;
            }
            cout << "NULL" << endl;
        }
  //$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$
        void reverse(){
            Node* prev = NULL;
            Node* curr = head;
            Node* next = NULL;
            while(curr != NULL){
                next = curr->next;
                curr->next = prev;
                prev = curr;
                curr = next;
            }
            head = prev;
            cout << "List reversed successfully and its new head is : "<<head->data << endl;
        }
};


int main(){

    List myList;
    myList.push_back(10);
    myList.push_back(20);
    myList.push_back(30);
    myList.printList();
    myList.reverse();
    myList.printList();

    return 0;
}