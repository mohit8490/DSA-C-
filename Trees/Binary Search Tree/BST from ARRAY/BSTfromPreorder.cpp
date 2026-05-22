#include <iostream>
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




Node* BST1(int preOrder[], int& index, int upperBound, int n){
    if(index >= n || preOrder[index] > upperBound){
        return NULL;
    }
    Node* root = new Node(preOrder[index]);
    index++;
    root->left = BST1(preOrder, index, root->data, n);
    root->right = BST1(preOrder, index, upperBound, n);
    return root;
}

Node* BST2(int preOrder[], int& index, int n, int minVal, int maxVal) {
    if (index >= n) return NULL;
    int val = preOrder[index];
    if (val < minVal || val > maxVal) return NULL;
    Node* root = new Node(val);
    index++;
    root->left = BST2(preOrder, index, n, minVal, val);
    root->right = BST2(preOrder, index, n, val, maxVal);
    return root;
}





//  preorder traversal (to verify BST)
void preOrderTraversal(Node* root) {
    if (root == NULL){
        return;
    }
    cout << root->data << " ";
    preOrderTraversal(root->left);
    preOrderTraversal(root->right);
}

int main() {
    int preOrder[] = {6,3,1,4,8,9,7};
    int n = sizeof(preOrder)/sizeof(preOrder[0]);

    int index1 = 0;
    Node* bstRoot1 = BST1(preOrder, index1, INT_MAX, n);

    int index2 = 0;
    Node* bstRoot2 = BST2(preOrder, index2, n, INT_MIN, INT_MAX);

    cout << "Preorder traversal of BST: ";
    preOrderTraversal(bstRoot1);
    cout << endl;
    cout << "Preorder traversal of BST (method 2): ";
    preOrderTraversal(bstRoot2);
    
    return 0;
}