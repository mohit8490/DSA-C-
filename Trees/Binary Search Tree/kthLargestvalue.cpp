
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


int prevOrder = 0; // reset before each new call

int KthLargest1(Node* root, int& k) {
    if (root == NULL) return -1;

    // 👉 right subtree first (because larger values are on right)
    if (root->right) {
        int rightLargest = KthLargest1(root->right, k);
        if (rightLargest != -1) {
            return rightLargest;
        }
    }

    // current node
    if (prevOrder + 1 == k) {  // traversing from largest to smallest
        return root->data;
    }
    prevOrder += 1;

    // left subtree
    if (root->left) {
        int leftLargest = KthLargest1(root->left, k);
        if (leftLargest != -1) {
            return leftLargest;
        }
    }

    return -1;
}



int main() {
    vector<int> arr = {5, 3, 8, 1, 4, 7, 9};
    int n = arr.size();
    Node* root = buildBST(arr, n);

    int k = 3; // example: find 3rd largest
    cout << k << "rd largest element: " << KthLargest1(root, k) << endl;

    return 0;
}
