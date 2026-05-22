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

// properties of BST:
// 1. left subtree contains nodes with values less than root
// 2. right subtree contains nodes with values greater than root
// 3. both left and right subtrees must also be binary search trees
// 4. no duplicate nodes are allowed
// 5. inorder traversal of BST gives sorted order of elements
// 6. time complexity for search, insert, delete operations is O(h) where h is height of tree
// 7. in average case h = log(n) and in worst case h = n (skewed tree)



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

Node* buildBST(int arr[], int n) {
    Node* root = NULL;
    for (int i = 0; i < n; i++) {
        root = insert(root, arr[i]);
    }
    return root;
}


// Inorder traversal
void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// search in BST
bool searchBst(int key,Node* root){
    if(root == NULL) return false;
    if(root->data == key){
        return true;
    }else if(key < root->data){
        return searchBst(key,root->left);
    }else{
        return searchBst(key,root->right);
    }
}

// Delete in BST

Node* getInorderSuccessor(Node* root) {
    Node* curr = root;
    while (curr != NULL && curr->left != NULL) {
        curr = curr->left;
    }
    return curr;
}

Node* deleteNode(Node* root, int key) {
    if (root == NULL) {
        return root;
    }
    if (key < root->data) {
        root->left = deleteNode(root->left, key);
    } else if (key > root->data) {
        root->right = deleteNode(root->right, key);
    } else {
        // Node with only one child or no child
        if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        } else if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }else{
            Node* IS = getInorderSuccessor(root->right);
            root->data = IS->data;
            root->right = deleteNode(root->right, IS->data);
        }
    }
    return root;
}

int main(){
    int arr[] = {5, 3, 8, 1, 4, 7, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    Node* root = buildBST(arr, n);
    inorder(root);
    cout<<endl;

    int key = 4;
    if(searchBst(key,root)){
        cout<<"Key is present in BST"<<endl;
    }else{
        cout<<"Key is not present in BST"<<endl;
    }

    Node* root1 = deleteNode(root, 3);
    inorder(root1);
    cout<<endl;
}




