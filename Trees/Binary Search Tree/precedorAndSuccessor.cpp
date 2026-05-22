#include <iostream>
#include <vector>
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

Node* leftMost(Node* root) {
    Node* temp = root;
    while (temp && temp->left) {
        temp = temp->left;
    }
    return temp;
}

Node* rightMost(Node* root) {
    Node* temp = root;
    while (temp && temp->right) {
        temp = temp->right;
    }
    return temp;
}

pair<Node*, Node*> successor_predecessor(Node* root, int key) {
    Node* curr = root;
    Node* succ = NULL;
    Node* pred = NULL;

    while (curr != NULL) {
        if (curr->data == key) {
            // find predecessor in left subtree
            if (curr->left) {
                pred = rightMost(curr->left);
            }
            // find successor in right subtree
            if (curr->right) {
                succ = leftMost(curr->right);
            }
            break;
        } 
        else if (key < curr->data) {
            succ = curr; // current node could be successor
            curr = curr->left;
        } 
        else {
            pred = curr; // current node could be predecessor
            curr = curr->right;
        }
    }
    return {pred, succ};
}

int main() {
    int arr[] = {5, 3, 8, 1, 4, 7, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    Node* root = buildBST(arr, n);

    int key = 4;
    pair<Node*, Node*> result = successor_predecessor(root, key);
    Node* predecessor = result.first;
    Node* successor = result.second;

    if (predecessor != NULL) {
        cout << "Predecessor of " << key << " is: " << predecessor->data << endl;
    } else {
        cout << "Predecessor of " << key << " does not exist." << endl;
    }

    if (successor != NULL) {
        cout << "Successor of " << key << " is: " << successor->data << endl;
    } else {
        cout << "Successor of " << key << " does not exist." << endl;
    }

    return 0;
}
