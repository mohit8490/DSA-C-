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

Node* LCA(Node* root, int p, int q){
    if(root == NULL){                             
        return NULL;
    }
    if(root->data == p || root->data == q){        // agar root hi p or q hai to wahi LCA hoga
        return root;
    }
    if(root->data < p && root->data < q){          // agar p and q bada he root se then sure LCA right me hoga
        return LCA(root->right , p , q);
    }else if(root->data > p && root->data > q){    // agar p and q chota he root se then sure LCA left me hoga
        return LCA(root->left , p , q);
    }else{                                         //  agar p and q alag alag side me h to root hi LCA hoga
        return root;
    }

    return root;
}


int main() {
    int preOrder[] = {6,3,1,4,8,9,7};
    int n = sizeof(preOrder)/sizeof(preOrder[0]);
    Node* root = buildBST(preOrder, n);
    int p = 1, q = 4;
    Node* lcaNode = LCA(root, p, q);
    if (lcaNode != NULL) {
        cout << "LCA of " << p << " and " << q << " is: " << lcaNode->data << endl;
    } else {
        cout << "LCA not found." << endl;
    }


    
    return 0;
}