#include <iostream>
#include <climits>
using namespace std;

class Node {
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

Node* insert(Node*& root, int val) {
    if (root == NULL) {
        return new Node(val);
    }
    if (val < root->data) {
        root->left = insert(root->left, val);
    } else {
        root->right = insert(root->right, val);
    }
    return root;
}

Node* buildBST(int arr[], int n) {
    Node* root = NULL;
    for (int i = 0; i < n; i++) {
        root = insert(root, arr[i]);
    }
    return root;
}

int minDiff(Node* root) {
    static Node* prev = NULL;   // make prev static so it keeps value across recursion
    static int ans = INT_MAX;   //  make static so it keeps smallest diff   

    if (root == NULL) return INT_MAX;

    // left subtree
    if(root->left != NULL){
        minDiff(root->left);

    }
    // compute difference
    if (prev != NULL) {
        ans = min(ans, root->data - prev->data);
    }
    prev = root;
    // right subtree
    if(root->right != NULL){
         minDiff(root->right);
    }
    
    return ans;  
}



int main() {
    int arr[] = {5, 3, 8, 1, 4, 7, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    Node* root = buildBST(arr, n);

    cout << minDiff(root);
    
    return 0;
}
