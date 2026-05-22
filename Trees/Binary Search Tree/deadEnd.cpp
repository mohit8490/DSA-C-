#include<iostream>
#include<vector>
#include<climits>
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

void deadEnd(Node* root, int minVal, int maxVal, vector<int>& ans) {
    if(root == NULL){
        return;
    }
    if(root->left == NULL && root->right == NULL){  // leaf node
        if( root->data - minVal == 1 && maxVal - root->data == 1){
            ans.push_back(root->data);
        }
    }
    deadEnd(root->left, minVal, root->data, ans);
    deadEnd(root->right, root->data, maxVal, ans);
}


int main(){
    vector<int> arr = {8,5,9,2,7,1,4};
    int n = arr.size();
    Node* root = buildBST(arr, n);

    vector<int> ans;
    deadEnd(root, 0, INT_MAX, ans);
    if(!ans.empty()){
        cout<<"Tree contains dead end at Nodes: ";
        for(int i=0; i<ans.size(); i++){
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    }else{
        cout<<"Tree does not contains dead end"<<endl;
    }

    return 0;
}
   