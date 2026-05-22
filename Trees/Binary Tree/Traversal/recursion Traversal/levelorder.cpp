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





// LevelOrder:-   priority =>    level by level (using queue data structure)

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



// LevelOrder Traversal with each level in new line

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




int main() {
    int preOrder[] = {1, 2, -1, -1, 3, 4, -1, -1, 5,-1,-1};
    Node* root = createBinaryTree(preOrder);

    cout << "\nLevelOrder Traversal of Binary Tree is : ";
    levelOrderTraversal(root);

    cout << "\nLevelOrder Traversal of Binary Tree in Next Line is : \n";
    levelOrderTraversalNextLine(root);

    return 0;
}