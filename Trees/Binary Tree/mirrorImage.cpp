#include<iostream>
using namespace std;



class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};

Node* createBinaryTree(int preOrder[]){
    static int index = -1;
    index++;
    if (preOrder[index] == -1) return NULL;

    Node* root = new Node(preOrder[index]);
    root->left = createBinaryTree(preOrder);
    root->right = createBinaryTree(preOrder);

    return root;
}

void preOrderTraversal(Node* root) {
    if (root == NULL){
        return;
    }
    cout << root->data << " ";
    preOrderTraversal(root->left);
    preOrderTraversal(root->right);
}

Node* mirrorImage(Node* root){
    if(root == NULL){
        return NULL;
    }

    Node* temp = root->right;
    root->right = root->left;
    root->left = temp;
    mirrorImage(root->left);
    mirrorImage(root->right);
    return root;
}

int main(){

    int preOrder1[] = {1, 2, 4,-1,6, -1, -1,5,-1,-1, 3, -1, 7, 4,-1,-1,-1};
    Node* root = createBinaryTree(preOrder1);

    cout << "\nPreOrder Before Mirror: ";
    preOrderTraversal(root);
    cout << endl;

    Node* root1 = mirrorImage(root);
    cout << "\nPreOrder After Mirror : ";
    preOrderTraversal(root1);
    cout << endl;

    return 0;
}