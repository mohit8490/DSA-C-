#include <iostream>
#include <queue>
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






// Height of Binary Tree :----------------------------- 

int heightOfBinaryTree(Node* root) {
    if (root == NULL) {
        return 0;
    }
    int leftHeight = heightOfBinaryTree(root->left);
    int rightHeight = heightOfBinaryTree(root->right);
    return max(leftHeight, rightHeight) + 1;
}










// Diameter of Binary Tree :-----------------------------
int diameterOfBinaryTree(Node* root){      // time complexity = O(n^2)  because two recursive function calls.
    if(root == NULL){
        return 0;
    }
    int leftDiameter = diameterOfBinaryTree(root->left);
    int rightDiameter = diameterOfBinaryTree(root->right);
    int currentDiameter = heightOfBinaryTree(root->left) + heightOfBinaryTree(root->right);
    return max(leftDiameter, max(rightDiameter, currentDiameter));
}


// Optimized Diameter of Binary Tree :-----------------------------  time complexity = O(n)
// because only one recursive function call.
// in which both height and diameter is calculated simultaneously.

int diameter(Node* root) {
    if (root == NULL) {
        return 0;
    }
    int ans  = 0;
    int leftHeight = heightOfBinaryTree(root->left);
    int rightHeight = heightOfBinaryTree(root->right);
    ans = max(ans, leftHeight + rightHeight);
    return ans;
}

int main() {
    int preOrder[] = {1, 2, -1, -1, 3, 4, -1, -1,5,-1,-1};
    Node* root = createBinaryTree(preOrder);
    cout<<diameterOfBinaryTree(root);
    cout<<endl;
    cout<<diameter(root);
    

    return 0;
}