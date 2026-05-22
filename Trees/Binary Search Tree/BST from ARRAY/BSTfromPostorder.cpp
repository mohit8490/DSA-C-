#include <iostream>
#include <climits>
#include <vector>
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




Node* BST1(vector<int>& postOrder, int& index, int upperBound, int n){
    if(index < 0 || postOrder[index] > upperBound){
        return NULL;
    }
    Node* root = new Node(postOrder[index]);
    index--;
    root->left = BST1(postOrder, index, root->data, n);
    root->right = BST1(postOrder, index, upperBound, n);
    return root;
}

Node* BST2(vector<int>& postOrder, int& index, int n, int minVal, int maxVal) {
    if (index < 0) return NULL;
    int val = postOrder[index];
    if (val < minVal || val > maxVal) return NULL;
    Node* root = new Node(val);
    index++;
    root->right = BST2(postOrder, index, n, val, maxVal);
    root->left = BST2(postOrder, index, n, minVal, val);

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
    vector<int> preOrder = {6,3,1,4,8,9,7};
    int n = preOrder.size();

    int index1 = n - 1;
    Node* bstRoot1 = BST1(preOrder, index1, INT_MAX, n);

    int index2 = n - 1;
    Node* bstRoot2 = BST2(preOrder, index2, n, INT_MIN, INT_MAX);

    cout << "Preorder traversal of BST: ";
    preOrderTraversal(bstRoot1);
    cout << endl;
    cout << "Preorder traversal of BST (method 2): ";
    preOrderTraversal(bstRoot2);
    
    return 0;
}