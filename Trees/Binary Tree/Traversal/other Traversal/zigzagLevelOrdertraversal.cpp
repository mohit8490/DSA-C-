#include<iostream>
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


vector<int> levelOrderInSpiralForm(Node* root){
    stack<Node*> s1;    // for right to left
    stack<Node*> s2;    // for left to right
    vector<int>ans;

    if(root == NULL){
        return ans;
    }

    s1.push(root);

    while(!s1.empty() || !s2.empty()){

        // for right to left
       if(!s1.empty()){
            while(!s1.empty()){
                Node* temp = s1.top();
                s1.pop();
                ans.push_back(temp->data);
                if(temp->right != NULL){    // first push right child in stack
                    s2.push(temp->right);
                }
                if(temp->left != NULL){     // then push left child in stack
                    s2.push(temp->left);
                }
            }
       }
       else{    // for left to right
            while(!s2.empty()){
                Node* temp = s2.top();
                s2.pop();
                ans.push_back(temp->data);
                if(temp->left != NULL){      // first push left child in stack
                    s1.push(temp->left);
                }
                if(temp->right != NULL){      // then push right child in stack
                    s1.push(temp->right);
                }
            }
       }
    }
    return ans;
}











int main(){

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

    //     1
    //    / \
    //   2   3
    //  / \ / \
    // 4  5 6  7

    // o/p = 1->3->2->4->5->6->7

    vector<int> result = levelOrderInSpiralForm(root);
    for(int i : result){
        cout << i << " ";
    }
    return 0;
}
