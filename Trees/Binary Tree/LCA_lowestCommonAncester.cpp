#include <iostream>
#include <queue>
#include <map>
using namespace std;



//******************************************************************************************************************************************************************************************
//*******************************************  LEETCODE (236).(medium)  Lowest Common Ancestor of a Binary Tree ****************************************************************************
//******************************************************************************************************************************************************************************************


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





Node* lca(Node* root, int p, int q){
    if(root == NULL){
        return NULL;
    }
    if(root->data == p || root->data == q){
        return root;
    }  
    Node* leftLca = lca(root->left , p , q);
    Node* rightLca = lca(root->right , p , q);
    if(leftLca != NULL && rightLca != NULL){
        return root;
    }else if(leftLca != NULL){
        return leftLca;
    }else{
        return rightLca;
    }

}




int main() {
    int preOrder1[] = {1, 2, 4,-1,6, -1, -1,5,-1,-1, 3, -1, 7, 4,-1,-1,-1};

    Node* root = createBinaryTree(preOrder1);

    Node* lcaNode = lca(root,6,5);
    if(lcaNode != NULL){
        cout<<"LCA is: "<<lcaNode->data<<endl;
    }else{
        cout<<"LCA not found"<<endl;
    }



    return 0;
}