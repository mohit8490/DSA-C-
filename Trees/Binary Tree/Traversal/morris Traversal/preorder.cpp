#include <iostream>
#include <queue>
#include <map>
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

vector<int> morrisPreorderTraversal(Node* root){
    Node* curr = root;
    vector<int> ans;

    while(curr != NULL){
        if(curr->left == NULL){
            ans.push_back(curr->data);
            curr = curr->right;
        }else{
            Node* IP = curr->left;
            while(IP->right != NULL && IP->right != curr){
                IP = IP->right;
            }
            if(IP->right == NULL){ //  connection make b/w IP and root
                ans.push_back(curr->data);
                IP->right = curr;
                curr = curr->left;
            }else{            // break the connection if already made
                IP->right = NULL;

                curr = curr->right;
            }

        }
    }
    return ans;
}

int main() {

    //            1
    //          /   \
    //        2       3
    //      /   \       \
    //     3     5        7
    //    /     / \      /
    //   4     6   5    4

    int preOrder[] = {1, 2, 3, 4, -1, -1, -1, 5, 6, -1, -1, 5, -1, -1, 3, -1, 7, 4, -1, -1, -1};
    Node* root = createBinaryTree(preOrder);

    vector<int> ans = morrisPreorderTraversal(root);
    for(int i = 0; i < ans.size(); i++){
        cout<<ans[i]<<" ";
    }

    
    return 0;
}
