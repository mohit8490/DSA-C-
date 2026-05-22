#include<iostream>
#include<vector>
#include<climits>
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

// creation of BST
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

Node* buildBST(vector<int>& arr, int n) {
    Node* root = NULL;
    for (int i = 0; i < n; i++) {
        root = insert(root, arr[i]);
    }
    return root;
}


//  method 1. Inorder traversal
void inorder(Node* root,vector<int>& ans) {
    if (root == NULL) return;
    inorder(root->left,ans);
    ans.push_back(root->data);
    inorder(root->right,ans);
}
int kthSmallest(Node* root, int k){
    vector<int> ans;
    inorder(root,ans);
    if(k < 0 || k > ans.size()) return -1;
    return ans[k-1];
}



// method 2. Optimized approach without extra space
int prevOrder = 0;
int KthSmallest1(Node* root, int& k){
    if(root == NULL) return -1;

    // left subtree    1st left because smaller values are on left
    if(root->left){
        int leftSmallest = KthSmallest1(root->left,k);
        if(leftSmallest != -1){
            return leftSmallest;
        }
    }

    // current node
    if(prevOrder + 1 == k){  // here we traversal from smallest to largest(means 0 to k-1)
        return root->data;
    }
    prevOrder += 1;

    // right subtree  2nd right because larger values are on right
    if(root->right){
        int rightSmallest = KthSmallest1(root->right,k);
        if(rightSmallest != -1){
            return rightSmallest;
        }
    }
    return -1;
}



// method 3. Optimized approach without extra space (traversal from largest to smallest)
int KthSmallest2(Node* root, int& k) {
    if (root == NULL) return -1;

    // left subtree
    int leftSmallest = KthSmallest2(root->left, k);
    if (leftSmallest != -1) {
        return leftSmallest;   // if found in left, return directly
    }

    // current node
    k--;                       // decrement k each time you visit a node
    if (k == 0) {              //  when k == 0, we found our answer
        return root->data;
    }

    // right subtree
    int rightSmallest = KthSmallest2(root->right, k);
    if (rightSmallest != -1) {
        return rightSmallest;  // return if found in right
    }

    return -1;  
}



int main(){
    vector<int> arr = {5, 3, 8, 1, 4, 7, 9};
    int n = arr.size();
    Node* root = buildBST(arr, n);

    vector<int> ans;
    inorder(root, ans);

    cout << "Inorder Traversal (sorted): ";
    for (int val : ans) cout << val << " ";
    cout << endl;

    int k = 4;
    int originalK = k; // Store original k for display
    cout << k << "th smallest element: " << kthSmallest(root, k) << endl;
    cout << k << "th smallest element (optimized) traversal from smallest to largest(0 to k-1): " << KthSmallest1(root, k) << endl;
    cout << originalK << "th smallest element (optimized) traversal from largest to smallest(k-1 to 0): " << KthSmallest2(root, k) << endl;

    return 0;
}