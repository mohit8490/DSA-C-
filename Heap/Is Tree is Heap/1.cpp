#include <iostream>
using namespace std;






// We have to given a binary tree, we have to check whether that binary tree is a max-heap or not.




struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

/* Count total nodes */
int countNodes(Node* root) {
    if (root == NULL)
        return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}

/* Check Complete Binary Tree */
bool isCBT(Node* root, int index, int totalNodes) {
    if (root == NULL)
        return true;

    if (index >= totalNodes)
        return false;

    return isCBT(root->left, 2 * index + 1, totalNodes) &&      // for left child
           isCBT(root->right, 2 * index + 2, totalNodes);        // for right child
}

/* Check Max Heap Property (parent >= children)*/
bool isMaxHeap(Node* root) {
    // Leaf node
    if (root->left == NULL && root->right == NULL)
        return true;

    // Only left child exists
    if (root->right == NULL) {
        return (root->data >= root->left->data) &&
               isMaxHeap(root->left);
    }

    // Only right child exists
    if (root->left == NULL) {
        return (root->data >= root->right->data) &&
               isMaxHeap(root->right);
    }

    // Both children exist
    return (root->data >= root->left->data &&
            root->data >= root->right->data &&
            isMaxHeap(root->left) &&
            isMaxHeap(root->right));
}

/* Final Heap Check */
bool isHeap(Node* root) {
    int totalNodes = countNodes(root);

    if (!isCBT(root, 0, totalNodes))     // if tree is CBT (complete binary tree)
        return false;

    if (!isMaxHeap(root))      // and also if it follows max-heap property (parent >= children)
        return false;

    return true;
}

int main() {
    Node* root = new Node(10);
    root->left = new Node(9);
    root->right = new Node(8);
    root->left->left = new Node(7);
    root->left->right = new Node(6);

    if (isHeap(root))
        cout << "Binary Tree is a Max Heap" << endl;
    else
        cout << "Binary Tree is NOT a Max Heap" << endl;

    return 0;
}
