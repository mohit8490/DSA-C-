#include<iostream>
using namespace std;



//********************************************************************************************************************************************************* */
//*********************************************  LEETCODE (430) (EASY) (FLATTEN A MULTILEVEL DOUBLY LINKED LIST) ************************************************************************************ */
//********************************************************************************************************************************************************* */
  




class Node {
public:
    int data;
    Node* next;
    Node* prev;
    Node* child;  // ✅ Added child pointer

    Node(int val) {
        data = val;
        next = NULL;
        prev = NULL;
        child = NULL;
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

    // Push element at end
    void push_back(int val) {
        Node* newNode = new Node(val);
        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }

    // main logic :---------------------------------------------------------------------------
    // ✅ Correct flatten function
    Node* flatten(Node* head) {
        if (head == NULL)
            return head;

        Node* curr = head;
        while (curr != NULL) {
            if (curr->child != NULL) {
                Node* next = curr->next;
                Node* child = flatten(curr->child);

                curr->next = child;
                child->prev = curr;
                curr->child = NULL;

                while (curr->next != NULL)
                    curr = curr->next;

                if (next != NULL) {
                    curr->next = next;
                    next->prev = curr;
                }
            }
            curr = curr->next;
        }
        return head;
    }









    

    // Print function
    void print(Node* head) {
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // ✅ allow main() to use internal head directly
    Node* getHead() { return head; }
};

int main() {
    List lst;

    // Step 1️⃣: Create main doubly linked list
    // 1 - 2 - 3 - 4 - 5
    lst.push_back(1);
    lst.push_back(2);
    lst.push_back(3);
    lst.push_back(4);
    lst.push_back(5);

    Node* head = lst.getHead();

    // Step 2️⃣: Add child lists
    // 3 → child → 7 → 8
    head->next->next->child = new Node(7);
    head->next->next->child->next = new Node(8);
    head->next->next->child->next->prev = head->next->next->child;

    // 8 → child → 11 → 12
    head->next->next->child->next->child = new Node(11);
    head->next->next->child->next->child->next = new Node(12);
    head->next->next->child->next->child->next->prev = head->next->next->child->next->child;

    cout << "Before Flattening (main level only):" << endl;
    lst.print(head);

    // Step 3️⃣: Flatten directly by using flatten function
    head = lst.flatten(head);

    cout << "After Flattening:" << endl;
    lst.print(head);

    return 0;
}
