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

// 3. PostOrder:-   priority =>     left -> right -> root

void postOrderTraversal(Node* root) {
    if (root == NULL){
        return;
    }
    postOrderTraversal(root->left);
    postOrderTraversal(root->right);
    cout << root->data << " ";
}


int main() {
    int preOrder[] = {1, 2, -1, -1, 3, 4, -1, -1, 5,-1,-1};
    Node* root = createBinaryTree(preOrder);

    cout << "\nPostOrder Traversal of Binary Tree is : ";
    postOrderTraversal(root);

    return 0;
}