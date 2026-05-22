#include <iostream>
#include <queue>
#include <vector>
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



// Traversal of Binary Tree :-----------------------------


// 1. PreOrder:-  priority =>      root -> left -> right

void preOrderTraversal(Node* root) {
    if (root == NULL){
        return;
    }
    cout << root->data << " ";
    preOrderTraversal(root->left);
    preOrderTraversal(root->right);
}

// 2. InOrder:-   priority =>       left -> root -> right

void inOrderTraversal(Node* root) {
    if (root == NULL){
        return;
    }
    inOrderTraversal(root->left);
    cout << root->data << " ";
    inOrderTraversal(root->right);
}


// 3. PostOrder:-   priority =>     left -> right -> root

void postOrderTraversal(Node* root) {
    if (root == NULL){
        return;
    }
    postOrderTraversal(root->left);
    postOrderTraversal(root->right);
    cout << root->data << " ";
}

// 4. LevelOrder:-   priority =>    level by level (using queue data structure)

void levelOrderTraversal(Node* root) {
    if (root == NULL){
        return;
    }
    queue<Node*> q;
    q.push(root);
    while(q.size() != 0) {
        Node* temp = q.front();
        cout << temp->data << " ";
        q.pop();

        if (temp->left != NULL) {
            q.push(temp->left);
        }
        if (temp->right != NULL) {
            q.push(temp->right);
        }
    }
    cout<<endl;
    
}




void levelOrderTraversalNextLine(Node* root) {
    if (root == NULL){
        return;
    }
    queue<Node*> q;
    q.push(root);
    q.push(NULL);    
    while(q.size() != 0) {
        Node* temp = q.front();
        q.pop();
        if (temp == NULL) {
            if (!q.empty()) {
                cout<<endl;
                q.push(NULL);
                continue;
            }
            else {
                break;
            }
        }
        cout << temp->data << " ";

        if (temp->left != NULL) {
            q.push(temp->left);
        }
        if (temp->right != NULL) {
            q.push(temp->right);
        }
    }
    cout<<endl;
    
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

// Count of Nodes in Binary Tree :----------------------------- 

int countOfBinaryTree(Node* root) {
    if (root == NULL) {
        return 0;
    }
    int count;
    int leftCount = countOfBinaryTree(root->left);
    int rightCount = countOfBinaryTree(root->right);
    return count = 1 + leftCount + rightCount;
}

// sum of Nodes in Binary Tree :----------------------------- 

int sumOfBinaryTree(Node* root) {
    int sum = 0;
    if (root == NULL) {
        return 0;
    }
    sum += root->data;
    int leftSum = sumOfBinaryTree(root->left);
    int rightSum = sumOfBinaryTree(root->right);
    return sum += leftSum + rightSum;
}

// count leaf nodes in Binary Tree :-----------------------------

int leafNode(Node* root){
    if(root == NULL){
        return 0;
    }
    int count = 0;
    if(root->left == NULL && root->right == NULL){
        count++;
    }
    return count + leafNode(root->left) + leafNode(root->right);
}

// count non-leaf nodes in Binary Tree :-----------------------------
int nonLeafNode(Node* root){
    if(root == NULL){
        return 0;
    }
    if(root->left == NULL && root->right == NULL){
        return 0;
    }
    return 1 + nonLeafNode(root->left) + nonLeafNode(root->right);
}


// max value at each level in Binary Tree :-----------------------------
vector<int> maxAtEachLevel(Node* root) {
    vector<int>ans;
    if(root == NULL){
        return ans;
    }
    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        int size = q.size();
        int maxValue = INT_MIN;
         for(int i = 0; i < size; i++){
            Node* temp = q.front();;
            q.pop();
            maxValue = max(maxValue, temp->data);
            if(temp->left != NULL){
                q.push(temp->left);
            }
            if(temp->right != NULL){
                q.push(temp->right);
            }
         }
         ans.push_back(maxValue);
    }
    return ans;
}

int main() {
    int preOrder[] = {1, 2, -1, -1, 3, 4, -1, -1, 5,-1,-1};
    Node* root = createBinaryTree(preOrder);
    cout << root->data << " ";
    cout << root->left->data << " ";
    cout << root->right->data << " ";
    cout << root->right->left->data << " ";
    cout << root->right->right->data << " ";

    cout << "\nPreOrder Traversal of Binary Tree is : ";
    preOrderTraversal(root);

    cout << "\nInOrder Traversal of Binary Tree is : ";
    inOrderTraversal(root);

    cout << "\nPostOrder Traversal of Binary Tree is : ";
    postOrderTraversal(root);

    cout << "\nLevelOrder Traversal of Binary Tree is : ";
    levelOrderTraversal(root);

    cout << "\nLevelOrder Traversal of Binary Tree in Next Line is : \n";
    levelOrderTraversalNextLine(root);

    cout << "\nHeight of Binary Tree is : " << heightOfBinaryTree(root) << endl;
    cout << "\nCount of Nodes in Binary Tree is : " << countOfBinaryTree(root) << endl;
    cout << "\nSum of Nodes in Binary Tree is : " << sumOfBinaryTree(root) << endl;
    cout << "\nNo. of Leaf Nodes in Binary Tree is : " << leafNode(root) << endl;
    cout << "\nNo. of Non-Leaf Nodes in Binary Tree is : " << nonLeafNode(root) << endl;
    vector<int> maxValues = maxAtEachLevel(root);
    cout << "\nMax value at each level in Binary Tree is : ";
    for(int i = 0; i < maxValues.size(); i++){
        cout << maxValues[i] << " ";
    }
    cout << endl;

    return 0;
}