#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

/* Inorder traversal to store sorted values */
void inorder(Node* root, vector<int>& arr) {
    if (root == NULL) return;

    inorder(root->left, arr);
    arr.push_back(root->data);
    inorder(root->right, arr);
}

/* Postorder traversal to assign values (MAX HEAP) ,,,     postorder -> left -> right -> root */
void postorderAssign(Node* root, vector<int>& arr, int& index) {
    if (root == NULL) return;

    postorderAssign(root->left, arr, index);
    postorderAssign(root->right, arr, index);
    root->data = arr[index];
    index++;
}

/* Convert BST to Max Heap */
void BSTtoMaxHeap(Node* root) {
    vector<int> arr;
    inorder(root, arr);   // sorted

    int index = 0;
    postorderAssign(root, arr, index);
}

int main() {
    /*
            BST
              4
             / \
            2   6
           / \ / \
          1  3 5  7
    */

    Node* root = new Node(4);
    root->left = new Node(2);
    root->right = new Node(6);
    root->left->left = new Node(1);
    root->left->right = new Node(3);
    root->right->left = new Node(5);
    root->right->right = new Node(7);

    // Convert BST to Max Heap
    BSTtoMaxHeap(root);

    return 0;
}
