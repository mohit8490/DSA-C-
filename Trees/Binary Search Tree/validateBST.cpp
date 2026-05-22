#include <iostream>
#include <vector>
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

Node* createBinaryTree(int preOrder[]) {
    static int index = -1;
    index++;
    if (preOrder[index] == -1) return NULL;

    Node* root = new Node(preOrder[index]);
    root->left = createBinaryTree(preOrder);
    root->right = createBinaryTree(preOrder);

    return root;
}

// Method 1: Inorder traversal check
void inorder(Node* root, vector<int>& arr) {
    if (root == NULL) return;
    inorder(root->left, arr);
    arr.push_back(root->data);
    inorder(root->right, arr);
}

bool IsValidate(Node* root) {
    vector<int> arr;
    inorder(root, arr);
    for (int i = 0; i < arr.size() - 1; i++) {
        if (arr[i] >= arr[i + 1]) {
            return false;
        }
    }
    return true;
}

// Method 2: Range-based recursive check
bool isBST(Node* root, int minAllowed, int maxAllowed) {
    if (root == NULL) return true;

    if (root->data <= minAllowed || root->data >= maxAllowed)
        return false;

    return isBST(root->left, minAllowed, root->data) && isBST(root->right, root->data, maxAllowed);
}

int main() {
    int preOrder[] = {2, 1, -1, -1, 3, -1, -1};
    Node* root = createBinaryTree(preOrder);

    cout << "Using inorder method: ";
    if(IsValidate(root)){
        cout << "Valid BST\n";
    }else{
        cout << "Invalid BST\n";
    }

    cout << "Using range method: ";
    if(isBST(root, INT_MIN, INT_MAX)){
        cout << "Valid BST\n";
    }else{
        cout << "Invalid BST\n";
    }

    return 0;
}
