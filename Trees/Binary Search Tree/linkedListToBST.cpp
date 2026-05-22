#include<iostream>
#include<vector>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node* next;

    Node(int val) {
        data = val;
        left = right = next = NULL;
    }
};

// **********************************************************************************************************************
// ********************************************* Linked List to BST Conversion ******************************************
// **********************************************************************************************************************

// Convert Linked List to sorted Array(inorder)
void llToArray(Node* head, vector<int>& arr) {
    Node* temp = head;
    while (temp != NULL) {
        arr.push_back(temp->data);
        temp = temp->next;
    }
}

// Convert Sorted Array(inorder) to Balanced BST
Node* ArrayToBST(vector<int>& arr, int st, int end) {
    if (st > end) {
        return NULL;
    }
    int mid = st + (end - st) / 2;
    Node* root = new Node(arr[mid]);
    root->left = ArrayToBST(arr, st, mid - 1);
    root->right = ArrayToBST(arr, mid + 1, end);
    return root;
}

// Inorder Traversal to Verify BST
void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    // Create Linked List: 1 -> 2 -> 3 -> 4 -> 5
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    // Convert Linked List to Array
    vector<int> arr;
    llToArray(head, arr);

    // Convert Array to Balanced BST
    Node* root = ArrayToBST(arr, 0, arr.size() - 1);

    cout << "Inorder traversal of constructed BST: ";
    inorder(root);
    cout << endl;

    return 0;
}
