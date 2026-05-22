#include <iostream>
#include <queue>
using namespace std;



//***********************************************************************************************************************
//*******************************************  LEETCODE (100).(easy)  Identical tree ****************************************************************************
//***********************************************************************************************************************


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



bool isIdentical(Node* root1 , Node* root2){
    if(root1 == NULL && root2 == NULL){
        return true;  // means agar koi ek NULL ho or ek not NULL ho to(root1 = NULL ,root2 = 5) then we compare root1 and root2 this gives false and if (root1 = NUll, root2 == NULL) then we compare root1 and root2 itgives true
    }
    if((root1 == NULL && root2 != NULL) || (root1 != NULL && root2 == NULL)){
        return false;
    }

    // orrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrr
    // if(root1 == NULL || root2 == NULL){
    //    if(root1 == root2){
    //           return true;
    //    }else{
    //           return false;
    //    }
    // }


    bool isLeftIdentical = isIdentical(root1->left , root2->left);
    bool isRightIdentical = isIdentical(root1->right , root2->right);

    if(isLeftIdentical && isRightIdentical && root1->data == root2->data){
        return true;
    }
    return false;
}





int main() {
    int preOrder1[] = {1, 2, -1, -1, 3, 4, -1, -1,5,-1,-1};
    int preOrder2[] = {1, 2, -1, -1, 3, 4, -1, -1,5,-1,-1};

    Node* root1 = createBinaryTree(preOrder1);
    Node* root2 = createBinaryTree(preOrder2);

    if(isIdentical(root1 , root2)){
        cout<<"The two trees are identical"<<endl;
    }
    else{
        cout<<"The two trees are not identical"<<endl;
    }

    return 0;
}