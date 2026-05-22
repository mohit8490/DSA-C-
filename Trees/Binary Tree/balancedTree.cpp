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

int height(Node* root){
    if(root == NULL){
        return 0;
    }
    int leftHeight = height(root->left);
    int rightHeight = height(root->right);
    return 1 + max(leftHeight, rightHeight);
}

bool isBalanced(Node* root){
    if(root == NULL){
        return true;
    }

    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    if(abs(leftHeight - rightHeight) > 1){  // abs = absolute value. means ignore negative sign
        return false;
    }

    return isBalanced(root->left) && isBalanced(root->right);
}

int main(){
    /*
            1
           / \
          2   3
         / \
        4   5
    */

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    if(isBalanced(root)){
        cout << "The binary tree is balanced." << endl;
    }else{
        cout << "The binary tree is not balanced." << endl;
    }

    return 0;
}