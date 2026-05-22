#include<iostream>
#include<vector>
#include<stack>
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

Node* insert(Node*& root, int val) {
    if (root == NULL) {
        return new Node(val);
    }
    if (val < root->data) {
        root->left = insert(root->left, val);
    } else {
        root->right = insert(root->right, val);
    }
    return root;
}

Node* buildBST(vector<int>& arr, int n) {
    Node* root = NULL;
    for (int i = 0; i < n; i++) {
        root = insert(root, arr[i]);
    }
    return root;
}

void commonNodeInBST(Node* root1, Node* root2, vector<int>& ans) {
    stack<Node*> s1, s2;

    while(root1){         // agar root1 exist , then push all left nodes into stack s1
        s1.push(root1);
        root1 = root1->left;
    }
    while(root2){        // agar root2 exist , then push all left nodes into stack s2
        s2.push(root2);
        root2 = root2->left;
    }
    while(!s1.empty() && !s2.empty()){            // run loop until either of stack is empty
        Node* top1 = s1.top();                    // get top element of stack s1
        Node* top2 = s2.top();                    // get top element of stack s2

        if(top1->data == top2->data){             // if both are equal, then we found a common node
            ans.push_back(top1->data);           // push it into ans vector
            s1.pop();                             // pop from both stacks
            s2.pop();
            top1 = top1->right;                  // now move to right subtree of both nodes
            top2 = top2->right;                  
        }else if(top1->data < top2->data){      // if top1 data is smaller, then we need to pop it and move to its right subtree
            s1.pop();
            top1 = top1->right;
            while(top1){                         // push all left nodes of right subtree of top1 into stack s1
                s1.push(top1);
                top1 = top1->left;
            }
        }else{                                 // if top2 data is smaller, then we need to pop it and move to its right subtree
            s2.pop();
            top2 = top2->right;
            while(top2){                        // push all left nodes of right subtree of top2 into stack s2
                s2.push(top2);
                top2 = top2->left;
            }
        }
    }

}



int main(){
    vector<int> arr1 = {8,5,9,2,7,1,4};
    int n1 = arr1.size();
    vector<int> arr2 = {6,4,8,3,5,7,9};
    int n2 = arr2.size();

    Node* root1 = buildBST(arr1, n1);
    Node* root2 = buildBST(arr2, n2);
    vector<int> ans;

    commonNodeInBST(root1, root2, ans);
    if(ans.empty()){
        cout<<"No common nodes found"<<endl;
        return 0;
    }else{
        cout<<"Common nodes are: ";
        for(int val : ans){
            cout<<val<<" ";
        }
    }
    
    return 0;
}