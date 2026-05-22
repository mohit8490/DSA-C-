#include<iostream>
#include<queue>
#include<stack>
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

Node* createBinaryTree(int preOrder[]){
    static int index = -1;
    index++;
    if (preOrder[index] == -1) return NULL;

    Node* root = new Node(preOrder[index]);
    root->left = createBinaryTree(preOrder);
    root->right = createBinaryTree(preOrder);

    return root;
}


// preorder traversal => root->left->right

vector<int> preorderUsingStack(Node* root){
    vector<int> ans;
    stack<Node*> st;
    if(root == NULL){
        return ans;
    }
    st.push(root);
    while(!st.empty()){
        Node* curr = st.top();
        st.pop();
        ans.push_back(curr->data);
        if(curr->right != NULL){         // 1st right child,because we want to access left child first.so we used satck LIFO property.
            st.push(curr->right);
        }
        if(curr->left != NULL){
            st.push(curr->left);
        }
    }
    return ans;
}

vector<int> preorderUsingQueue(Node* root){
    vector<int> ans;
    queue<Node*> q;
    if(root == NULL){
        return ans;
    }
    q.push(root);
    while(!q.empty()){
        Node* curr = q.front();
        q.pop();
        ans.push_back(curr->data);
        if(curr->left != NULL){         // 1st right child,because we want to access left child first.so we used satck LIFO property.
            q.push(curr->left);
        }
        if(curr->right != NULL){
            q.push(curr->right);
        }
    }
    return ans;
}


int main(){
    //      1
    //     / \
    //    2   3
    //   / \   \
    //  4   5   6
    int preOrder1[] = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root = createBinaryTree(preOrder1);
    vector<int> ans1 = preorderUsingStack(root);
    cout << "Preorder Traversal of the binary tree using stack is: ";
    for(int i=0; i<ans1.size(); i++){
        cout << ans1[i] << " ";
    }
    cout << endl;

    vector<int> ans2 = preorderUsingQueue(root);
    cout << "Preorder Traversal of the binary tree using queue is: ";
    for(int i=0; i<ans2.size(); i++){
        cout << ans2[i] << " ";
    }
    cout << endl;

    return 0;
}