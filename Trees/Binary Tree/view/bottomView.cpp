#include <iostream>
#include <queue>
#include <map>
using namespace std;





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

//***********************************************************************************************************************
//*******************************************  GFG.   bottom View of Binary Tree ****************************************************************************
//***********************************************************************************************************************

void bottomView(Node* root) {
    if (root == NULL){
        return;
    }
    queue<pair<Node*, int>> q;   // pair(node, horizontal distance)
    q.push({root, 0});
    map<int, int> topNodeMap;    // horizontal distance -> node data
    while(q.size() != 0) {
        Node* temp = q.front().first;
        int hd = q.front().second;  // horizontal distance
        q.pop();

        // If horizontal distance is not present in the map, add it
        topNodeMap[hd] = temp->data;  // har bar update hoga jab tak null na ho jaye. or last me jo milega wahi bottom view hoga.
        
        if (temp->left != NULL) {
            q.push({temp->left, hd - 1});
        }
        if (temp->right != NULL) {
            q.push({temp->right, hd + 1});
        }
    }

    // Print the top view
    for (auto it : topNodeMap) {
        cout << it.second << " ";
    }
    cout<<endl;
    
}




int main() {

    //     1
    //    / \
    //   2   3
    //  / \   \
    // 4   5   7
    //  \     /
    //   6   4

    int preOrder1[] = {1, 2, 4,-1,6, -1, -1,5,-1,-1, 3, -1, 7, 4,-1,-1,-1};

    Node* root = createBinaryTree(preOrder1);

    cout << "Bottom view of the binary tree is: ";
    bottomView(root);



    return 0;
}