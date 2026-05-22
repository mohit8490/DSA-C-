#include<iostream>
using namespace std;


//********************************************************************************************************************************************************* */
//*********************************************  LEETCODE (25) (Hard) (REVERSE NODES IN K-GROUP) ************************************************************************************ */
//********************************************************************************************************************************************************* */



class Node{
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

    Node* reverseKGroup(Node* head, int k) {
       
        Node* temp = head;
        int count = 0;
        // Check if there are at least k nodes left in the list
       while(count < k){
            if(temp == NULL) return head;
            temp = temp->next;
            count++;
       }

       // Reverse k nodes
       Node* prevNode = reverseKGroup(temp, k);
       temp = head;
       count = 0;
       while(count < k){
          Node* nextNode = temp->next;
          temp->next = prevNode;
          prevNode = temp;
          temp = nextNode;
          count++;
       }
       return prevNode;
    }
};

int main(){


    return 0;
}