#include<iostream>
using namespace std;


//******************************************************************************************************************************************************** */ 
//*********************************************  LEETCODE (876) (EASY) (MIDDLE OF THE LINKED LIST) ************************************************************************************ */ 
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

        void middle(){
            Node* slow = head;
            Node* fast = head;
            while(fast != NULL && fast->next != NULL){
                slow = slow->next;
                fast = fast->next->next;
            }
            cout << "Middle element is: " << slow->data << endl;
        }
           
        
};


int main(){

    List myList;
    myList.push_back(1);
    myList.push_back(2);
    myList.push_back(3);
    myList.push_back(450);
    myList.push_back(10);
    myList.push_back(6);
    myList.push_back(450);
    myList.middle();


    return 0;
}