#include<iostream>
#include<vector>
#include<queue>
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

Node* createBinaryTree(int preOrder[]){
    static int index = -1;
    index++;
    if (preOrder[index] == -1) return NULL;

    Node* root = new Node(preOrder[index]);
    root->left = createBinaryTree(preOrder);
    root->right = createBinaryTree(preOrder);

    return root;
}

bool isSameParent(Node* root, int p, int q){
    if(root == NULL){
       return false;
    }
    if(root->left != NULL && root->right != NULL){
       if(root->left->data == p && root->right->data == q){
        return true;
       } 
       if(root->left->data == q && root->right->data == p){
        return true;
       }
    }
    return false;
}

bool areCousins(Node* root, int a, int b){
    if(root == NULL){
        return false;
    }
    queue<Node*> q;
    q.push(root);
    while(!q.empty()){
        int n = q.size();
        int l1 = -1, l2 = -1;  // to store levels of a and b
        int level = 0;
        for(int i=0; i<n; i++){
            Node* curr = q.front();
            q.pop();
            if(curr->data == a){
                l1 = level;
            }
            if(curr->data == b){
                l2 = level;
            }
            if(curr->left != NULL){
                q.push(curr->left);
            }
            if(curr->right != NULL){
                q.push(curr->right);
            }
            level++;
        }
        if(l1 == l2 && (l1 != -1 || l2 != -1)){   // both found at same level or any one is not found
            return true;
        }
    }
    return !isSameParent(root, a, b);
}







int main(){

    //     1
    //    / \
    //   2   3
    //  /     \
    // 4       5

    int preOrder[] = {1, 2, 4, -1, -1,-1, 3, -1,5, -1, -1};

    Node* root = createBinaryTree(preOrder);

    int a = 4, b = 5;
    if(areCousins(root, a, b)){
        cout << "Nodes " << a << " and " << b << " are cousins." << endl;
    } else {
        cout << "Nodes " << a << " and " << b << " are not cousins." << endl;
    }

    return 0;
}