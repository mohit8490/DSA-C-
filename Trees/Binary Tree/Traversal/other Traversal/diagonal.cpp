#include<iostream>
#include<stack>
#include<queue>
#include<vector>
using namespace std;



class Node{
    public: 
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};



// Creation of Binary Tree :-----------------------------

Node* createBinaryTree(int preOrder[]){
    static int index = -1;
    index++;
    if (preOrder[index] == -1) return NULL;

    Node* root = new Node(preOrder[index]);
    root->left = createBinaryTree(preOrder);
    root->right = createBinaryTree(preOrder);

    return root;
}

void helper(Node* root, int pos, int &l){
    if(root == NULL){
        return;
    }

    l = max(l, pos);
    helper(root->left, pos + 1, l);
    helper(root->right, pos, l);
}
void findDiagonal(Node* root, int pos, vector<vector<int>>& ans){
    if(root == NULL){
        return;
    }

    ans[pos].push_back(root->data);
    findDiagonal(root->left, pos + 1, ans);         // for left child pos + 1
    findDiagonal(root->right, pos, ans);            // for right child pos remain same
}
vector<int> diagonalTraversalBasic(Node* root){
    int l = 0;     // left most node position
    helper(root,0, l);
    vector<vector<int>> result(l+1);
    findDiagonal(root, 0, result);
    vector<int> res;
    for(int i = 0; i < result.size(); i++){
        for(int j = 0; j < result[i].size(); j++){
            res.push_back(result[i][j]);
        }
    }

    return res;
}



vector<int> diagonalTraversal(Node* root) {
    vector<int> result;
    if (root == NULL) return result;

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();
        while (curr != NULL) {
            // If left child exists, enqueue it for next diagonal
            if (curr->left){
                 q.push(curr->left);
            }

            // Add current node’s data
            result.push_back(curr->data);

            // Move to the right child (same diagonal)
            curr = curr->right;
        }
    }

    return result;
}










int main(){

    
    int preOrder1[] = {1, 2, 4,-1,6, -1, -1,5,-1,-1, 3, -1, 7, 4,-1,-1,-1};

    Node* root = createBinaryTree(preOrder1);
    cout << "Diagonal Traversal of the binary tree is: ";
    vector<int> result = diagonalTraversal(root);
    for (int val : result) {
        cout << val << " ";
    }
    cout << endl;


    cout << "Diagonal Traversal of the binary tree is: ";
    vector<int> result2 = diagonalTraversalBasic(root);
    for (int val : result2) {
        cout << val << " ";
    }
    cout << endl;

    //        1
    //      /   \
    //     2     3
    //    / \     \
    //   4   5     7
    //    \       /
    //     6     4  

    return 0;
}
