#include <iostream>
#include <climits>
#include<vector>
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




Node* balancedBST(vector<int>& sorted, int n, int st, int end){
        if(st > end) return NULL;
        int mid = st + (end - st)/2;
        Node* root = new Node(sorted[mid]);
        root->left = balancedBST(sorted,n,st,mid-1);
        root->right = balancedBST(sorted,n,mid+1,end);
    return root;

}

// ✅ preorder traversal (to verify BST)
void preOrderTraversal(Node* root) {
    if (root == NULL){
        return;
    }
    cout << root->data << " ";
    preOrderTraversal(root->left);
    preOrderTraversal(root->right);
}

int main() {
    vector<int> sorted = {-10,-3,0,5,9};
    int n = sorted.size();
    int st = 0;
    int end = n - 1;

    Node* root = balancedBST(sorted,n,st,end);
    preOrderTraversal(root);

    
    return 0;
}