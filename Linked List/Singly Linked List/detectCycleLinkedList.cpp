#include <iostream>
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

class List {
private:
    Node* head;
    Node* tail;

public:
    List() {
        head = NULL;
        tail = NULL;
    }

    void push_back(int val) {
        Node* newNode = new Node(val);
        if (head == NULL) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    // ✅ Make a cycle (tail->next = some node, here head for demo)
    void makeCycle() {
        if (head == NULL) return;
        tail->next = head;   // cycle back to first node
    }



//******************************************************************************************************************************************************** */ 
//*********************************************  LEETCODE (141) (EASY) (DETECT CYCLE IN LINKED LIST) ************************************************************************************ */ 
//******************************************************************************************************************************************************* */ 

    // ✅ Detect cycle
    void detect() {
        Node* slow = head;
        Node* fast = head;
        bool cycle = false;

        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) {
                cycle = true;
                break;
            }
        }

        if (!cycle)
            cout << "No cycle detected in the linked list" << endl;
        else
            cout << "Cycle detected in the linked list" << endl;
    }









//******************************************************************************************************************************************************** */ 
//*********************************************  LEETCODE (142) (MEDIUM) (FIND CYCLE STARTING NODE) ************************************************************************************ */ 
//******************************************************************************************************************************************************* */ 

    // ✅ Find starting node of cycle
    void findNodeCycle() {
        if (head == NULL) {
            cout << "No cycle detected in the linked list" << endl;
            return;
        }

        Node* slow = head;
        Node* fast = head;
        bool cycle = false;

        // detect cycle
        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) {
                cycle = true;
                break;
            }
        }

        if (!cycle) {
            cout << "No cycle detected in the linked list" << endl;
            return;
        }

        // find start node
        slow = head;
        while (slow != fast) {
            slow = slow->next;
            fast = fast->next;
        }
        cout << "The loop starts from : " << slow->data << endl;
    }





//******************************************************************************************************************************************************** */ 
//********************************************* GFG (remove loop in linked list) ************************************************************************************ */ 
//******************************************************************************************************************************************************* */ 


    // ✅ Remove cycle
    void removeCycle() {
        if (head == NULL) {
            cout << "No cycle detected in the linked list" << endl;
            return;
        }

        Node* slow = head;
        Node* fast = head;
        bool cycle = false;

        // Step 1: Detect cycle
        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) {
                cycle = true;
                break;
            }
        }

        if (!cycle) {
            cout << "No cycle detected in the linked list" << endl;
            return;
        }

        // Step 2: Find start of cycle
        slow = head;
        while (slow != fast) {
            slow = slow->next;
            fast = fast->next;
        }
        cout << "The loop starts from : " << slow->data << endl;

        // Step 3: Find last node in cycle
        Node* prev = fast;
        while (prev->next != slow) {
            prev = prev->next;
        }

        // Step 4: Break the cycle
        prev->next = NULL;
        cout << "Cycle removed successfully." << endl;
    }

    // ✅ Print linked list
    void printList() {
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    List myList;
    myList.push_back(1);
    myList.push_back(2);
    myList.push_back(3);
    myList.push_back(450);
    myList.push_back(10);
    myList.push_back(6);
    myList.push_back(450);

    myList.makeCycle();   // ✅ create a cycle

    myList.detect();      // check cycle
    myList.findNodeCycle(); // find start
    myList.removeCycle(); // remove cycle

    cout << "\nAfter cycle removal, linked list is:" << endl;
    myList.printList();   // verify list is linear again

    return 0;
}
