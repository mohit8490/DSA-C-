
#include <iostream>
#include <algorithm>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;
    int height;
    
    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
        height = 1;  // New node is initially added at leaf
    }
};

// Function to get height of node
int getHeight(Node* root) {
    if (root == NULL)
        return 0;
    return root->height;
}

// Function to get balance factor of node
int getBalance(Node* root) {
    if (root == NULL)
        return 0;
    return getHeight(root->left) - getHeight(root->right);
}

// Right rotation (for Left Left case)
Node* rightRotate(Node* root) {
    Node* child = root->left;
    Node* childRight = child->right;             // right child of x
    
    // Perform rotation
    child->right = root;
    root->left = childRight;
    
    // Update heights
    root->height = 1 + max(getHeight(root->left), getHeight(root->right));
    child->height = 1 + max(getHeight(child->left), getHeight(child->right));
    
    // Return new root
    return child;
}

// Left rotation (for Right Right case)
Node* leftRotate(Node* root) {
    Node* child = root->right;
    Node* childLeft = child->left;
    
    // Perform rotation
    child->left = root;
    root->right = childLeft;
    
    // Update heights
    root->height = 1 + max(getHeight(root->left), getHeight(root->right));
    child->height = 1 + max(getHeight(child->left), getHeight(child->right));
    
    // Return new root
    return child;
}











// Insert function for AVL Tree
Node* insert(Node* root, int key) {
    // 1. Perform normal BST insertion
    if (root == nullptr)
        return new Node(key);
    if (key < root->data)
        root->left = insert(root->left, key);
    else if (key > root->data)
        root->right = insert(root->right, key);
    else
        return root; // Duplicate keys not allowed
    
    // 2. Update height of current node
    root->height = 1 + max(getHeight(root->left), getHeight(root->right));
    
    // 3. Get balance factor
    int balance = getBalance(root);
    
    // 4. Check for unbalanced cases and perform rotations
    
    // Left Left Case
    if (balance > 1 && key < root->left->data){
        return rightRotate(root);
    }
    // Right Right Case
    else if (balance < -1 && key > root->right->data){
        return leftRotate(root);
    }  
    // Left Right Case
    else if (balance > 1 && key > root->left->data) {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }   
    // Right Left Case
    else if (balance < -1 && key < root->right->data) {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }
    
    // Return the (unchanged) node pointer
    return root;
}




























// Delete function for AVL Tree
Node* deleteNode(Node* root, int key) {
    if (root == NULL)
        return root;

    // BST delete
    if (key < root->data)
        root->left = deleteNode(root->left, key);
    else if (key > root->data)
        root->right = deleteNode(root->right, key);
    else {
        // Node found

        // No child or one child
        if (root->left == NULL || root->right == NULL) {
            Node* temp = root->left ? root->left : root->right;

            if (temp == NULL) { // no child
                delete root;
                return NULL;
            } else { // one child
                Node* curr = temp;
                delete root;
                return curr;
            }
        }

        // Two children
        Node* temp = root->right;
        while (temp->left)
            temp = temp->left;

        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }

    // IMPORTANT
    if (root == NULL)
        return root;

    // Update height
    root->height = 1 + max(getHeight(root->left), getHeight(root->right));

    // Balance
    int balance = getBalance(root);

    // LL
    if (balance > 1 && getBalance(root->left) >= 0)
        return rightRotate(root);

    // LR
    if (balance > 1 && getBalance(root->left) < 0) {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    // RR
    if (balance < -1 && getBalance(root->right) <= 0)
        return leftRotate(root);

    // RL
    if (balance < -1 && getBalance(root->right) > 0) {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}


// Utility function to print inorder traversal
void inorder(Node* root) {
    if (root != nullptr) {
        inorder(root->left);
        cout << root->data << " (h:" << root->height << ") ";
        inorder(root->right);
    }
}

// Utility function to print preorder traversal
void preorder(Node* root) {
    if (root != nullptr) {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

// Main function for testing
int main() {
    Node* root = nullptr;
    
    // Test insertion
    root = insert(root, 10);
    root = insert(root, 20);
    root = insert(root, 30);
    root = insert(root, 40);
    root = insert(root, 50);
    root = insert(root, 25);

    root = deleteNode(root, 40);
    root = deleteNode(root, 30);
    
    cout << "Inorder traversal of AVL tree: ";
    inorder(root);
    cout << endl;
    
    cout << "Preorder traversal of AVL tree: ";
    preorder(root);
    cout << endl;
    
    return 0;
}