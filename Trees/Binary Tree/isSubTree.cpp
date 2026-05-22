#include <iostream>
#include <queue>
using namespace std;



//***********************************************************************************************************************
//*******************************************  LEETCODE (572).(easy)  Subtree of Another Tree ****************************************************************************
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
    if(root1 == NULL || root2 == NULL){
        return root1 == root2;  // means agar koi ek NULL ho or ek not NULL ho to(root1 = NULL ,root2 = 5) then we compare root1 and root2 this gives false and if (root1 = NUll, root2 == NULL) then we compare root1 and root2 itgives true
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


bool isSubTree(Node* root, Node* subRoot){

    if(root == NULL || subRoot == NULL){
        return root == subRoot;                                             // agar dono NULL hai to true return karega, agar ek NULL hai or ek not NULL hai to false return karega
    }

    if(root->data == subRoot->data && isIdentical(root,subRoot)){             // pahle hum 1st root of main tree and 1st root of subtrre compare karenge, agar same hua to hum check karenge ki dono tree identical hai ya nahi
        return true;
    }
    return isSubTree(root->left,subRoot) || isSubTree(root->right,subRoot);   // agar upar wala condition match nahi hua tab hame ya to left or right jayenge. is condition me agar ek bhi true hua to true return karega

    // oRRRRRRRRRRRRRRRRRR

    // if(isSubTree(root->left,subRoot) || isSubTree(root->right,subRoot)){   // ek bhi true hua to true return karega
    //     return true;
    // }
    // return false;                                                          // nahi to false return karega
}





int main() {
    int preOrder1[] = {1, 2, -1, -1, 3, 4, -1, -1,5,-1,-1};
    int preOrder2[] = {3, 4, -1, -1,5,-1,-1};

    Node* root = createBinaryTree(preOrder1);
    Node* subRoot = createBinaryTree(preOrder2);

    if(isSubTree(root , subRoot)){
        cout<<"The subTree is present"<<endl;
    }
    else{
        cout<<"The subTree is not present"<<endl;
    }

    return 0;
}