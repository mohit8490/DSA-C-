#include<iostream>
#include <bits/stdc++.h>
using namespace std;

class ListNode {
public:
    int data;
    ListNode* next;
    ListNode(int val){
        data = val;
        next = NULL;
    }
};

class compare {
    public:
    bool operator()(ListNode* a, ListNode* b) {
        return a->data > b->data;  // min heap
    }
};

ListNode* mergeKLists(vector<ListNode*>& lists) {
    priority_queue<ListNode*, vector<ListNode*>, compare> minHeap;

    // Push only HEAD nodes
    for (int i = 0; i < lists.size(); i++) {
        if (lists[i] != NULL)
            minHeap.push(lists[i]);
    }

    ListNode* root = new ListNode(-1);
    ListNode* tail = root;
    ListNode* temp;

    while (!minHeap.empty()) {
        // Smallest HEAD node
        temp = minHeap.top();
        minHeap.pop();

    

        tail->next = temp;
        tail = tail->next;

        // Move head forward & push again
        if (temp->next != NULL) {
            minHeap.push(temp->next);
        }
    }

    return root->next;
}


int main() {
    // Example usage:
    ListNode* l1 = new ListNode(1);
    l1->next = new ListNode(4);
    l1->next->next = new ListNode(5);

    ListNode* l2 = new ListNode(1);
    l2->next = new ListNode(3);
    l2->next->next = new ListNode(4);

    ListNode* l3 = new ListNode(2);
    l3->next = new ListNode(6);

    vector<ListNode*> lists = {l1, l2, l3};
    ListNode* mergedHead = mergeKLists(lists);

    // Print merged list
    while (mergedHead != NULL) {
        cout << mergedHead->data << " ";
        mergedHead = mergedHead->next;
    }
    cout << endl;

    return 0;
}