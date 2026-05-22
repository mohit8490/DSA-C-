#include <iostream>
#include <queue>
#include <vector>
using namespace std;






// 🌲 TREE STRUCTURE from preOrder[]
// Given preorder array:
// {1,2,4,8,-1,-1,9,-1,14,-1,-1,5,-1,-1,3,6,10,15,20,-1,-1,-1,16,-1,-1,11,-1,-1,7,12,17,21,-1,-1,22,-1,-1,18,-1,-1,13,-1,19,-1,-1}
// Your built tree is:

//                         1
//                     /       \
//                   2           3
//                 /   \       /   \
//               4       5   6       7
//             /  \         / \     / \
//            8    9       10 11   12 13
//                 \       /       /    \
//                 14     15      17     19
//                        / \     / \
//                      20  16  21  22
//                                \
//                                18

// 🧩 GOAL
// Find minimum time to burn the tree if the fire starts from node 12.
// 🔥 Fire spreads to parent and children each second.
// 🔹 Step 1: Locate burn node (12)

// findBurnNode() finds burnNode = node 12.

// 🔹 Step 2: burnTree(root, target=12, timer)

// We now call recursively to find both:

// How far fire goes up from burning node

// How much time to burn subtrees

// We’ll track this carefully.

// Call: burnTree(1,12,timer)

// left → burnTree(2,12,timer)

// right → burnTree(3,12,timer)

// burnTree(2,12)

// → left= burnTree(4,12)
// → right= burnTree(5,12)

// Neither side has target=12, both will return height values:

// (4 subtree height = 3) ✅

// (5 subtree height = 1) ✅
// So 2 returns 1 + max(3,1) = 4.

// burnTree(3,12)

// → left= burnTree(6,12)
// → right= burnTree(7,12)

// Left side (6)

// 6→10,11 → none has 12 → returns height 3.

// Right side (7)

// left = burnTree(12,12) → target found!
// ⇒ return -1 (negative means fire coming up)

// right = burnTree(13,12) → normal height = 2

// Now since leftTime = -1 (fire from left child):

// timer = max(timer, abs(-1) + rightTime)
//       = max(0, 1 + 2) = 3
// return leftTime - 1 = -2  (fire continues upwards)
// So burnTree(7,12) returns -2.
// Back to burnTree(3,12):
// leftTime = 3
// rightTime = -2 (fire from right)
// Then:
// timer = max(3, abs(-2) + leftTime)
//       = max(3, 2 + 3)
//       = 5
// return rightTime - 1 = -3
// So burnTree(3,12) returns -3.
// Back to root burnTree(1,12):
// leftTime = 4
// rightTime = -3 (fire from right)
// timer = max(5, abs(-3) + leftTime)
//       = max(5, 3 + 4)
//       = 7
// return rightTime - 1 = -4
// ✅ So final timer = 7.

// 🔹 Step 3: Height of Burn Node (12)
// We calculate height of node 12:
// 12
// ├── left → 17 (with children 21,22,18)
// └── right → NULL

// Height:
// height(21)=1, height(22)=1, height(18)=1
// height(17)=1+max(1,1)=2
// height(12)=1+height(17)=3
// So height(12) = 3 → height-1 = 2.

// 🔹 Step 4: Final answer
// minTimeToBurnTree = max(timer, height-1)
//                   = max(7, 2)
//                   = 7

// ✅ OUTPUT:
// Minimum time to burn the tree from node 12 is: 7
// 🔍 Summary of Key Steps

// Step	Node	    Return	   Fire Direction	  Timer
//    12		     -1      	Fire origin	       0
//    7	             -2	        Left → Right	   3	
//    3	             -3	        Right → Parent	   5	
//    1	             -4	        Right → Root	   7

// ✅ Final Answer:
// Minimum time to burn the tree from node 12 is: 7 seconds.

//***********************************************************************************************************************
//*******************************************  LEETCODE (257).(easy)  Binary Tree Paths ****************************************************************************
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

Node* createBinaryTree(int preOrder[]){
    static int index = -1;
    index++;
    if (preOrder[index] == -1) return NULL;

    Node* root = new Node(preOrder[index]);
    root->left = createBinaryTree(preOrder);
    root->right = createBinaryTree(preOrder);

    return root;
}

void findBurnNode(Node* root, int target, Node*& burnNode){
    if(root == NULL){
        return;
    }
    if(root->data == target){
        burnNode = root;
        return;
    }
    findBurnNode(root->left, target, burnNode);
    findBurnNode(root->right, target, burnNode);
}
-
int findHeight(Node* root){
    if(root == NULL){
        return 0;
    }
    int leftHeight = findHeight(root->left);
    int rightHeight = findHeight(root->right);
    return 1 + max(leftHeight, rightHeight);
}

int burnTree(Node* root, int target, int& timer){
    if(root == NULL){
        return 0;
    }
    if(root->data == target){
        return -1;
    }
    int leftTime = burnTree(root->left, target, timer);
    int rightTime = burnTree(root->right, target, timer);

    if(leftTime < 0){       // agar fire coming from left subtree (beacuse fire defined by negative value)
        timer = max(timer, abs(leftTime)+ rightTime);  // here leftTime is negative means fire is coming from left subtree and rightTime is positive means height of right subtree  ,so abs(leftTime) + rightTime = time taken to burn the whole tree
        return leftTime - 1;   // return -1 to their parent node to indicate fire is coming from left subtree. and add 1 to increase the time taken to reach parent node(negative value beacuse we heve taken fire is represented by negative value so for adding 1 we have to subtract 1 not add 1)
    }
    if(rightTime < 0){     // agar fire coming from right subtree (beacuse fire defined by negative value)
        timer = max(timer, abs(rightTime)+ leftTime);  // here rightTime is negative means fire is coming from right subtree and leftTime is positive means height of left subtree  ,so abs(rightTime) + leftTime = time taken to burn the whole tree
        return rightTime - 1;  // return -1 to their parent node to indicate fire is coming from right subtree. and add 1 to increase the time taken to reach parent node(negative value beacuse we heve taken fire is represented by negative value so for adding 1 we have to subtract 1 not add 1)
    }
    return 1 + max(leftTime, rightTime);  // height calculation for if (height of from both sides)
}

int minTimeToBurnTree(Node* root, int target){
    int timer = 0;
    burnTree(root, target, timer);

    Node* burnNode = NULL;
    findBurnNode(root, target, burnNode);

    int height = findHeight(burnNode) - 1; // height - 1 because we dont need to count the burnNode itselfmax(timer, height);
    return max(timer, height);

}

int main() {
    int preOrder[] = {1,2,4,8,-1,-1,9,-1,14,-1,-1,5,-1,-1,3,6,10,15,20,-1,-1,-1,16,-1,-1,11,-1,-1,7,12,17,21,-1,-1,22,-1,-1,18,-1,-1,13,-1,19,-1,-1};


        //              1
        //          /       \
        //        2           3
        //      /   \       /   \
        //    4       5   6       7
        //  /  \         / \     / \
        // 8    9       10 11   12 13
        //      \       /       /    \
        //      14     15      17     19
        //             / \     / \
        //           20  16  21  22
        //                     \
        //                     18

    Node* root = createBinaryTree(preOrder);

    int target = 12;
    int minTime = minTimeToBurnTree(root, target);
    cout << "Minimum time to burn the tree from node " << target << " is: " << minTime << endl;

    return 0;
}
