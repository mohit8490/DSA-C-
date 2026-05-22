#include <iostream>
#include <queue>
#include <vector>
using namespace std;

//***********************************************************************************************************************
//*******************************************  LEETCODE (257).(easy)  Binary Tree Paths ****************************************************************************
//***********************************************************************************************************************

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

Node* createBinaryTree(int preOrder[]){
    static int index = -1;
    index++;
    if (preOrder[index] == -1) return NULL;

    Node* root = new Node(preOrder[index]);
    root->left = createBinaryTree(preOrder);
    root->right = createBinaryTree(preOrder);

    return root;
}

vector<string> paths(Node* root, string path, vector<string>& ans) {
    if (root == NULL) {
        return ans;
    }

    if (path.empty()){
        path = to_string(root->data);
    }
    else {
        path += "->" + to_string(root->data);
    }


    if (root->left == NULL && root->right == NULL) {
        ans.push_back(path);
        // path = ""; // Reset path for other branches
        // we dont need to reset path here because we are passing path by value not by reference.so every time when fnf is call recursively path is re-initialized automatically    

        return ans;
    }
    
    if (root->left) {
        paths(root->left, path, ans);
    }
    if (root->right) {
        paths(root->right, path, ans);
    }

    return ans;
}

int main() {
    int preOrder[] = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};

    Node* root = createBinaryTree(preOrder);
    vector<string> ans;
    string path = ""; 

    paths(root, path, ans);

    for (const string& p : ans) {
        cout << p << endl;
    }

    return 0;
}
