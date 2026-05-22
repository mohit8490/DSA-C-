#include <iostream>
#include <queue>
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


Node* createBinaryTree(int preOrder[]){
    static int index = -1;
    index++;
    if (preOrder[index] == -1) return NULL;

    Node* root = new Node(preOrder[index]);
    root->left = createBinaryTree(preOrder);
    root->right = createBinaryTree(preOrder);

    return root;
}

int transform(Node* root){
    if(root == NULL){
        return 0;
    }
    int leftSum = transform(root->left);
    int rightSum = transform(root->right);

    root->data += leftSum + rightSum;

    return root->data;
}


int main() {
    int preOrder[] = {1, 2,4,-1,-1,5,-1,-1,3,6,-1,-1,7,-1,-1};
    

    Node* root = createBinaryTree(preOrder);
    
    cout<<transform(root);
    return 0;
}