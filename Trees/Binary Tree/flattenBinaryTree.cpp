#include <iostream>
#include <queue>
using namespace std;


class Node{
public:
    int data;
    Node* left;
    Node* right;
    Node* next;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
        next = NULL;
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


void rightmost(Node* root){
    if(root == NULL){
        return;
    }
    Node* curr = root;
    while(curr->right != NULL){
        curr = curr->right;
    }
    curr->right = root->right;
    root->right = root->left;
    root->left = NULL;
}

Node* flattenBinaryTree(Node* root){
    Node* curr = root;
    if(curr == NULL ){
        return NULL;
    }
    if(curr->left !=NULL){
        rightmost(root->left);
    }
    if(curr->right !=NULL){
        
    }
    curr->next = flattenBinaryTree(curr->left);
    curr->next = flattenBinaryTree(curr->right);
    
    return curr;
}




int main() {
    int preOrder[] = {1, 2, -1, -1, 3, 4, -1, -1,5,-1,-1};
    Node* root = createBinaryTree(preOrder);
    Node* flatRoot = flattenBinaryTree(root);
    while(flatRoot != NULL){
        cout<<flatRoot->data<<" ";
        flatRoot = flatRoot->right;
    }
    

    return 0;
}