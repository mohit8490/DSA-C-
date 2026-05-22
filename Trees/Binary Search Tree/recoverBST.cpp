#include <iostream>
#include <vector>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

// Insert a value in BST
Node* insert(Node*& root, int val) {
    if (root == NULL) {
        return new Node(val);
    }
    if (val < root->data) {
        root->left = insert(root->left, val);
    } else {
        root->right = insert(root->right, val);
    }
    return root;
}

// Build BST from array
Node* buildBST(int arr[], int n) {
    Node* root = NULL;
    for (int i = 0; i < n; i++) {
        root = insert(root, arr[i]);
    }
    return root;
}



// Helper function for inorder traversal and fixing BST
void inorder(Node* root, Node*& first, Node*& second, Node*& prev) {
    if (root == NULL) return;

    inorder(root->left, first, second, prev);

    if (prev != NULL && root->data < prev->data) {
        if (first == NULL) {
            first = prev;
        }
        second = root;
    }
    prev = root;

    inorder(root->right, first, second, prev);
}

// Recover swapped BST
void recoverBST(Node* root) {
    Node* first = NULL;
    Node* second = NULL;
    Node* prev = NULL;

    inorder(root, first, second, prev);

    if (first && second) {
        swap(first->data, second->data);
    }
}

// Print inorder traversal
void printInorder(Node* root) {
    if (root == NULL) return;
    printInorder(root->left);
    cout << root->data << " ";
    printInorder(root->right);
}

int main() {
    int arr[] = {10, 5, 15, 2, 7, 12, 20};
    int n = sizeof(arr) / sizeof(arr[0]);
    Node* root = buildBST(arr, n);

    // simulate swapped nodes (5 and 12)
    swap(root->left->data, root->right->left->data);

    cout << "Before fixing: ";
    printInorder(root);
    cout << endl;

    recoverBST(root);

    cout << "After fixing: ";
    printInorder(root);
    cout << endl;

    return 0;
}
