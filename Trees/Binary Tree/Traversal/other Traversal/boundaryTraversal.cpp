#include<iostream>
#include<vector>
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


void leftBoundary(Node* root, vector<int>& result){
    // do not include leaf nodes
    if(root == NULL || (root->left == NULL && root->right == NULL)){
        return;
    }
    result.push_back(root->data);  // add before child visit because we need top to bottom
    if(root->left != NULL){
        leftBoundary(root->left, result);
    }else if(root->right != NULL){
        leftBoundary(root->right, result);
    }
    
}

void leafNodes(Node* root, vector<int>& result){
    if(root == NULL){
        return;
    }
    // check for leaf node
    if(root->left == NULL && root->right == NULL){
        result.push_back(root->data);
    }
    leafNodes(root->left, result);
    leafNodes(root->right, result);
}

void rightBoundary(Node* root, vector<int>& result){
    // do not include leaf nodes
    if(root == NULL || (root->left == NULL && root->right == NULL)){
        return;
    }
    if(root->right != NULL){
        rightBoundary(root->right, result);
    }else if(root->left != NULL){
        rightBoundary(root->left, result);
    }
    result.push_back(root->data); // add after child visit(reverse)
}

vector<int> boundaryTraversal(Node* root){
    vector<int> result;
    if(root == NULL){
        return result;
    }
    // for left boundary
    result.push_back(root->data);
    leftBoundary(root->left, result);
    // for leaf nodes
    leafNodes(root, result);
    // for right boundary
    rightBoundary(root->right, result);
    return result;
}


int main(){

    //         1
    //       /   \
    //      2     3
    //    /  \      \
    //   4    5      7
    //    \
    //     6
    //        \
    //         4


    int preOrder1[] = {1, 2, 4,-1,6, -1, -1,5,-1,-1, 3, -1, 7, 4,-1,-1,-1};
    Node* root1 = createBinaryTree(preOrder1);
    vector<int> boundary1 = boundaryTraversal(root1);
    for(int val : boundary1){
        cout << val << " ";
    }
    cout << endl;

    return 0;
}
