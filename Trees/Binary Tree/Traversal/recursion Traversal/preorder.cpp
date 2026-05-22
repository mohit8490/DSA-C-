#include <iostream>
#include <queue>
#include <vector>
#include <climits>
using namespace std;


class Node{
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


// Creation of Binary Tree :-----------------------------

Node* createBinaryTree(int preOrder[]){
    static int index = -1;
    index++;
    if (preOrder[index] == -1) return NULL;

    Node* root = new Node(preOrder[index]);
    root->left = createBinaryTree(preOrder);
    root->right = createBinaryTree(preOrder);

    return root;
}



// Traversal of Binary Tree :-----------------------------


// PreOrder:-  priority =>      root -> left -> right

void preOrderTraversal(Node* root) {
    if (root == NULL){
        return;
    }
    cout << root->data << " ";
    preOrderTraversal(root->left);
    preOrderTraversal(root->right);
}



int main() {
    int preOrder[] = {1, 2, -1, -1, 3, 4, -1, -1, 5,-1,-1};
    Node* root = createBinaryTree(preOrder);

    cout << "\nPreOrder Traversal of Binary Tree is : ";
    preOrderTraversal(root);

    return 0;
}