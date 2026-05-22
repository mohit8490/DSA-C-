#include <iostream>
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

// Insert a value in BST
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

// Build BST from array
Node* buildBST(int arr[], int n) {
    Node* root = NULL;
    for (int i = 0; i < n; i++) {
        root = insert(root, arr[i]);
    }
    return root;
}

// Sum of first K smallest elements in BST
int sumOfKthSmallestElement(Node* root, int& k, int& sum) {
    if (root == NULL || k <= 0) return 0;

    sumOfKthSmallestElement(root->left, k, sum);

    if (k > 0) {
        sum += root->data;
        k--;
    }

    sumOfKthSmallestElement(root->right, k, sum);

    return sum;
}

int main() {
    /*
                10
               /  \
              5    15
             / \   / \
            2   7 12 20
    */
    int arr[] = {10, 5, 15, 2, 7, 12, 20};
    int n = sizeof(arr) / sizeof(arr[0]);
    Node* root = buildBST(arr, n);

    int k = 3;
    int sum = 0;
    int copyK = k;  // store original k for output
    sumOfKthSmallestElement(root, k, sum);

    cout << "Sum of first " << copyK << " smallest elements: " << sum << endl;

    return 0;
}
