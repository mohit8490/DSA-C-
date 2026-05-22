#include<iostream>
#include<unordered_map>
using namespace std;



//******************************************************************************************************************************************************** */ 
//*********************************************  LEETCODE (138) (MEDIUM) (COPY LIST WITH RANDOM POINTERS) ************************************************************************************ */ 
//******************************************************************************************************************************************************* */ 




class Node {
public:
    int val;
    Node* next;
    Node* random;

    Node(int data) {
        val = data;
        next = NULL;
        random = NULL;
    }
};

class List {
public:
    Node* head;
    Node* tail;

    List() {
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

    // ✅ function to clone list with random pointers
    Node* cloneList() {
        if (head == NULL) {
            return NULL;
        }

        Node* newHead = new Node(head->val);
        Node* oldTemp = head->next;
        Node* newTemp = newHead;
        unordered_map<Node*, Node*> m;
        m[head] = newHead;

        // make copy of linked list
        while (oldTemp != NULL) {
            Node* copyNode = new Node(oldTemp->val);
            newTemp->next = copyNode;
            m[oldTemp] = copyNode;
            oldTemp = oldTemp->next;
            newTemp = newTemp->next;
        }

        // copy random pointers
        oldTemp = head;
        newTemp = newHead;
        while (oldTemp != NULL) {
            if (oldTemp->random) {
                newTemp->random = m[oldTemp->random];
            }
            oldTemp = oldTemp->next;
            newTemp = newTemp->next;
        }

        return newHead;
    }

    // Utility: print list (val + random)
    void print(Node* node) {
        while (node != NULL) {
            cout << "Node: " << node->val;
            if (node->random)
                cout << ", Random: " << node->random->val;
            else
                cout << ", Random: NULL";
            cout << endl;
            node = node->next;
        }
    }
};

int main() {
    List list;

    // Create nodes
    list.push_back(1);
    list.push_back(2);
    list.push_back(3);
    list.push_back(4);

    // Make random connections
    list.head->random = list.head->next->next;        // 1 -> 3
    list.head->next->random = list.head;              // 2 -> 1
    list.head->next->next->random = list.head->next;  // 3 -> 2
    list.head->next->next->next->random = NULL;       // 4 -> NULL

    cout << "Original List:\n";
    list.print(list.head);

    // Clone list
    Node* clonedHead = list.cloneList();

    cout << "\nCloned List:\n";
    list.print(clonedHead);

    return 0;
}
