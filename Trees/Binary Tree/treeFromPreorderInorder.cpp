#include <iostream>
#include <queue>
#include <map>
using namespace std;


//***********************************************************************************************************************
//*******************************************  LEETCODE (105).(medium)  construct tree from preorder and inorder ****************************************************************************
//***********************************************************************************************************************




// 🧩 Given Data
// Preorder = [3, 9, 20, 15, 7]
// Inorder  = [9, 3, 15, 20, 7]
// 🪜 Step-by-Step Tree Construction (Dry Run)

// Step 1
// preIdx = 0 → preorder[0] = 3
// Create root node with data 3.
// Find 3 in inorder → index 1
// Left part of inorder: [9]
// Right part of inorder: [15, 20, 7]
// So:
//      3
//     / \
//    ?   ?

// Step 2 (Build left of 3)
// Recursive call for left subtree:
// st = 0, end = 0
// preIdx = 1 → preorder[1] = 9
// Create node with data 9.
// Find 9 in inorder → index 0
// Left part = none
// Right part = none
// So 9 becomes a leaf.
//      3
//     /
//    9

// Step 3 (Build right of 3)
// Recursive call for right subtree:
// st = 2, end = 4
// preIdx = 2 → preorder[2] = 20
// Create node with data 20.
// Find 20 in inorder → index 3
// Left part = [15]
// Right part = [7]
// So:
//      3
//     / \
//    9   20
//        / \
//       ?   ?

// Step 4 (Build left of 20)
// st = 2, end = 2
// preIdx = 3 → preorder[3] = 15
// Find 15 in inorder (index 2)
// No left or right child → leaf node.
//      3
//     / \
//    9   20
//        /
//       15

// Step 5 (Build right of 20)
// st = 4, end = 4
// preIdx = 4 → preorder[4] = 7
// Find 7 in inorder (index 4)
// No left or right → leaf node.
// ✅ Final Tree:
//         3
//        / \
//       9   20
//          /  \
//         15   7

// 🖨 Output Verification
// The program prints:
// Inorder traversal of constructed tree: 9 3 15 20 7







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

// Search index of current root in inorder[]
int search(int inorder[], int start, int end, int value) {
    for (int i = start; i <= end; i++) {
        if (inorder[i] == value){
            return i;
        }
    }
    return -1;
}


// main logic :----------------------------------------------------------------------------------------------


// Build tree using preorder and inorder
Node* treeFromPreIn(int preorder[], int inorder[], int &preIdx, int st, int end) {
    if (st > end){
        return NULL;
    } 
    Node* root = new Node(preorder[preIdx]);
    int curr = preorder[preIdx];
    preIdx++;
    int inIdx = search(inorder, st, end, curr);
    root->left = treeFromPreIn(preorder, inorder, preIdx, st, inIdx - 1);
    root->right = treeFromPreIn(preorder, inorder, preIdx, inIdx + 1, end);
    return root;
}

// Build tree using postorder and inorder
Node* treeFromPostIn(int postorder[], int inorder[], int &postIdx, int st, int end) {
    if (st > end){
        return NULL;
    } 
    Node* root = new Node(postorder[postIdx]);
    int curr = postorder[postIdx];
    postIdx--;
    int inIdx = search(inorder, st, end, curr);
    root->right = treeFromPostIn(postorder, inorder, postIdx, inIdx + 1, end);
    root->left = treeFromPostIn(postorder, inorder, postIdx, st, inIdx - 1);

    return root;
}








// Function to print Level Order Traversal (BFS)
void levelOrder(Node* root) {
    if (root == NULL) return;
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        int size = q.size();  // number of nodes in current level
        for (int i = 0; i < size; i++) {
            Node* node = q.front();
            q.pop();
            cout << node->data << " ";
            // Push children to queue
            if (node->left != NULL) q.push(node->left);
            if (node->right != NULL) q.push(node->right);
        }
        cout << endl; // new line for each level
    }
}

int main() {
    int preorder[] = {3, 9, 20, 15, 7};
    int inorder[] = {9, 3, 15, 20, 7};
    int postorder[] = {9, 15, 7, 20, 3};

    int n = sizeof(inorder) / sizeof(int);
    int preIdx = 0;
    int postIdx = sizeof(postorder) / sizeof(int) - 1;

    Node* root1 = treeFromPreIn(preorder, inorder, preIdx, 0, n - 1);
    cout << "Level Order traversal of constructed tree: " << endl;
    levelOrder(root1);

    Node* root2 = treeFromPostIn(postorder, inorder, postIdx, 0, n - 1);
    cout << "Level Order traversal of constructed tree from Postorder and Inorder: " << endl;
    levelOrder(root2);

    return 0;
}
