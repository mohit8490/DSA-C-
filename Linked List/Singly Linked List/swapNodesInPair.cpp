#include <iostream>
using namespace std;

class Node {
public:
    int val;
    Node *next;
    Node(int data) {
        val = data;
        next = NULL;
    }
};

class List {
    Node *head;
    Node *tail;

public:
    List() {
        head = NULL;
        tail = NULL;
    }

    // ✅ Function to insert node at the end
    void push_back(int val) {
        Node *newNode = new Node(val);
        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    // ✅ Function to print the list
    void printList() {
        Node *temp = head;
        while (temp != NULL) {
            cout << temp->val << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // main logic :---------------------------------------------------------------------------
    Node* swapPairs(Node* head) {
        if (head == NULL || head->next == NULL) {
            return head;
        }

        Node* prev = NULL;
        Node* first = head;
        Node* second = head->next;

        while (first != NULL && second != NULL) {
            Node* third = second->next; // Save next pair's first node
            second->next = first;
            first->next = third;

            if (prev != NULL) {
                prev->next = second;
            } else {
                head = second; // Update head for the first pair
            }

            // Update pointers for next iteration
            prev = first;
            first = third;
            if (third != NULL) {
                second = third->next;
            } else {
                second = NULL;
            }
        }

        return head;
    }

    //  function to trigger swap
    void performSwapPairs() {
        head = swapPairs(head);
    }
};

int main() {
    List myList;
    myList.push_back(1);
    myList.push_back(2);
    myList.push_back(3);
    myList.push_back(4);
    myList.push_back(5);

    cout << "Original List: ";
    myList.printList();

    myList.performSwapPairs();

    cout << "Swapped List: ";
    myList.printList();

    return 0;
}
