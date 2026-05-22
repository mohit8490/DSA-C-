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



// 1. InOrder:-   priority =>       left -> root -> right

void inOrderTraversal(Node* root) {
    if (root == NULL){
        return;
    }
    inOrderTraversal(root->left);
    cout << root->data << " ";
    inOrderTraversal(root->right);
}




int main() {
    int preOrder[] = {1, 2, -1, -1, 3, 4, -1, -1, 5,-1,-1};
    Node* root = createBinaryTree(preOrder);

    cout << "\nInOrder Traversal of Binary Tree is : ";
    inOrderTraversal(root);

    return 0;
}