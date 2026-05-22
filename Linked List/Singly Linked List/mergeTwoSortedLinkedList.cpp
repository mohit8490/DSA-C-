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
public:  // Make head public for easy access in main
    Node* head;
    Node* tail;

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

    void display(Node* node) {  // pass head to display
        Node* temp = node;
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }


//********************************************************************************************************************************************************* */
//*********************************************  LEETCODE (21) (EASY) (MERGE TWO SORTED LINKED LIST) ************************************************************************************ */
//********************************************************************************************************************************************************* */
  
// Merging two sorted linked lists
    // Recursive approach
    Node* merge(Node* head1, Node* head2) {
        if (head1 == NULL) return head2;yuieyututtttuij9
        if (head2 == NULL) return head1;

        if (head1->data <= head2->data) {
            head1->next = merge(head1->next, head2);
            return head1;
        } else {
            head2->next = merge(head1, head2->next);
            return head2;
        }
    }
};

int main() {
    // First linked list
    List list1;
    list1.push_back(1);
    list1.push_back(3);
    list1.push_back(5);
    cout << "First Linked List: ";
    list1.display(list1.head);

    // Second linked list
    List list2;
    list2.push_back(2);
    list2.push_back(3);
    list2.push_back(6);
    cout << "Second Linked List: ";
    list2.display(list2.head);

    // Merge both lists
    List mergedList;
    mergedList.head = mergedList.merge(list1.head, list2.head);
    cout << "Merged Linked List: ";
    mergedList.display(mergedList.head);

    return 0;
}
