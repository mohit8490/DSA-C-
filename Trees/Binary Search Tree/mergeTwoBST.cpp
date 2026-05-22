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

void inorder(Node* root, vector<int>&arr){
    if(root == NULL){
        return;
    }
    inorder(root->left, arr);
    arr.push_back(root->data);
    inorder(root->right, arr);
}

Node* buildBSTfromSortedArray(vector<int>& merged,int st ,int end){
    if(st > end){
        return NULL;
    }
    int mid = st + (end - st)/2;
    Node* root = new Node(merged[mid]);
    root->left = buildBSTfromSortedArray(merged, st, mid - 1);
    root->right = buildBSTfromSortedArray(merged, mid + 1, end);
    return root;
}



Node* mergeBST(Node* root1, Node* root2){
    vector<int> arr1, arr2;
    inorder(root1,arr1);
    inorder(root2,arr2);

    vector<int> merged;

    int i = 0, j = 0;
    while(i < arr1.size() && j < arr2.size()){
        if(arr1[i] < arr2[j]){
            merged.push_back(arr1[i]);
            i++;
        }else{
            merged.push_back(arr2[j]);
            j++;
        }
    }
    while(i < arr1.size()){
        merged.push_back(arr1[i]);
        i++;
    }
    while(j < arr2.size()){
        merged.push_back(arr2[j]);
        j++;
    }

    return buildBSTfromSortedArray(merged, 0, merged.size() - 1);   
    

}





int main(){

    vector<int> arr1 = {1,5,8,12,15};
    vector<int> arr2 = {2,3,6,7,10,14};

    Node* root1 = buildBSTfromSortedArray(arr1, 0, arr1.size() - 1);
    Node* root2 = buildBSTfromSortedArray(arr2, 0, arr2.size() - 1);

    Node* mergedRoot = mergeBST(root1, root2);

    // Print the merged BST
    vector<int> mergedArr;
    inorder(mergedRoot, mergedArr);

    for(int val : mergedArr){
        cout << val << " ";
    }
    cout << endl;

    return 0;
}