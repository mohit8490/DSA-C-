#include <iostream>
#include <vector>
#include <algorithm>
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

// Creation of Binary Tree
Node* createBinaryTree(int preOrder[]) {
    static int index = -1;
    index++;
    if (preOrder[index] == -1) return NULL;

    Node* root = new Node(preOrder[index]);
    root->left = createBinaryTree(preOrder);
    root->right = createBinaryTree(preOrder);
    return root;
}

// ***********************************************************************
// ************* Morris Postorder Traversal (Left -> Right -> Root) ******
// ***********************************************************************

// post order = left -> right -> root
// but it will be complicated to do it directly using morris traversal for postorder
// if we reverse the process to Root -> Right -> Left and then reverse the result
// we can achieve postorder traversal

vector<int> morrisPostorderTraversal(Node* root) {
    vector<int> ans;
    if (root == NULL) return ans;

    Node* curr = root;
    while (curr != NULL) {
        if (curr->right == NULL) {
            ans.push_back(curr->data);
            curr = curr->left;
        } else {
            Node* succ = curr->right;
            while (succ->left != NULL && succ->left != curr) {
                succ = succ->left;
            }
            if (succ->left == NULL) {
                succ->left = curr;
                ans.push_back(curr->data);
                curr = curr->right;
            } else {
                succ->left = NULL;
                curr = curr->left;
            }
        }
    }

    // Reverse because we traversed Root->Right->Left (reverse of Postorder)
    reverse(ans.begin(), ans.end());
    return ans;
}

int main() {
    //           1
    //          /   \
    //        2       3
    //      /   \       \
    //     3     5        7
    //    /     / \      /
    //   4     6   5    4

    int preOrder[] = {1, 2, 3, 4, -1, -1, -1, 5, 6, -1, -1, 5, -1, -1, 3, -1, 7, 4, -1, -1, -1};
    Node* root = createBinaryTree(preOrder);

    vector<int> ans = morrisPostorderTraversal(root);
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }

    return 0;
}
