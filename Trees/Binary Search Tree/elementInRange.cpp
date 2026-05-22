#include<iostream>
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



void sortedElementInRange(Node* root, int n1, int n2, vector<int>& ans) {
    if(root == NULL){
        return;
    }
    if(root->data > n1 && root->data > n2){             // check if current node is greater than both n1 and n2, then go to left subtree
        sortedElementInRange(root->left,n1,n2, ans);
    }else if(root->data < n1 && root->data < n2){       // check if current node is smaller than both n1 and n2, then go to right subtree
        sortedElementInRange(root->right, n1, n2, ans);
    }else{
        sortedElementInRange(root->left,n1, n2, ans);     // we need sorted elements, so first go to left subtree
        ans.push_back(root->data);                        // then push current node data    
        sortedElementInRange(root->right, n1, n2, ans);   // then go to right subtree
    }

}



int main(){
    vector<int> arr = {5, 3, 8, 1, 4, 7, 9};
    int n = arr.size();
    Node* root = buildBST(arr, n);
    vector<int> ans;
    sortedElementInRange(root,3,8, ans);
    for(int val : ans){
        cout<<val<<" ";
    }


    return 0;
}