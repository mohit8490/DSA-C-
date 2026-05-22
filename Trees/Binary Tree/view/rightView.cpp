#include <iostream>
#include <queue>
#include <map>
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

//***********************************************************************************************************************
//*******************************************  GFG.   bottom View of Binary Tree ****************************************************************************
//***********************************************************************************************************************

void rightView1(Node* root){
    if(root == NULL){
        return ;
    }
    queue<Node*> q;
    q.push(root);
    while(!q.empty()){
        int n = q.size();
        for(int i=0; i<n; i++){
            Node* curr = q.front();
            q.pop();
            if(curr->left != NULL){
                q.push(curr->left);
            }
            if(curr->right != NULL){
                q.push(curr->right);
            }
            if(i == n-1){
                cout << curr->data << " ";
            }
        }
    }
}


void rightView2(Node* root){
    if(root == NULL){
        return ;
    }
    cout << root->data << " ";

    if(root->right != NULL){
        rightView2(root->right);
    }else if(root->left != NULL){
        rightView2(root->left);
    }
}




int main() {

    //     1
    //    / \
    //   2   3
    //  / \   \
    // 4   5   7
    //  \     /
    //   6   4

    int preOrder1[] = {1, 2, 4,-1,6, -1, -1,5,-1,-1, 3, -1, 7, 4,-1,-1,-1};

    Node* root = createBinaryTree(preOrder1);

    cout << "Right view of the binary tree is: ";
    rightView1(root);
    cout << endl;
    rightView2(root);
    cout << endl;


    return 0;
}