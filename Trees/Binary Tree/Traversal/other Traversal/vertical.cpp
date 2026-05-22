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



//  DRY RUN EXPLANATION: -----------------------------

// 🌳 Example Tree   
// Let’s dry run on this tree:
//            1
//          /   \
//         2     3
//          \   / \
//           4 5   6
// 🔹 Horizontal Distances (HD)
// We assign HDs as follows:
// Root (1): HD = 0
// Left child: HD = parent’s HD - 1
// Right child: HD = parent’s HD + 1
// Node	HD
// 1	0
// 2	-1
// 3	+1
// 4	0
// 5	0
// 6	+2
// 🪜 Step-by-Step Dry Run
// Initial setup:
// queue = [(1, 0)]
// topNodeMap = {}

// Step 1:
// Pop (1, 0)
// hd = 0
// topNodeMap does not contain 0 → store {0: 1}
// Add children:
// Push (2, -1)
// Push (3, +1)
// queue = [(2, -1), (3, +1)]
// topNodeMap = {0: 1}

// Step 2:
// Pop (2, -1)
// hd = -1
// topNodeMap doesn’t have -1 → store {-1: 2}
// Add children:
// Left = NULL
// Right = 4 → push (4, 0)
// queue = [(3, +1), (4, 0)]
// topNodeMap = {-1: 2, 0: 1}

// Step 3:
// Pop (3, +1)
// hd = +1
// Not in map → store {+1: 3}
// Add children:
// Push (5, 0)
// Push (6, +2)
// queue = [(4, 0), (5, 0), (6, +2)]
// topNodeMap = {-1: 2, 0: 1, +1: 3}

// Step 4:
// Pop (4, 0)
// hd = 0
// Already in map (so ignore — only first node seen from top)
// Add children → none.
// queue = [(5, 0), (6, +2)]
// topNodeMap = {-1: 2, 0: 1, +1: 3}

// Step 5:
// Pop (5, 0) → hd=0 → already present → ignore
// No children
// queue = [(6, +2)]
// topNodeMap = {-1: 2, 0: 1, +1: 3}

// Step 6:
// Pop (6, +2)
// hd=+2 not present → store {+2: 6}
// No children
// queue = []
// topNodeMap = {-1: 2, 0: 1, +1: 3, +2: 6}





//***********************************************************************************************************************
//*******************************************  GFG.  vertical Traversal of Binary Tree ****************************************************************************
//***********************************************************************************************************************
// almost same as top view,but here we have to print all the nodes at each horizontal distance.

void find(Node* root, int hd, int &l, int &r) {
    if (root == NULL) {
        return;
    }

    l = min(l, hd);
    r = max(r, hd);

    find(root->left, hd - 1, l, r);
    find(root->right, hd + 1, l, r);
}

void verticalTraversal(Node* root) {
    int l = 0, r = 0;
    find(root, 0, l, r);
    
    // positive hd
    vector<vector<int>> positive(r + 1);
    // negative hd
    vector<vector<int>> negative(abs(l) + 1);

    queue<pair<Node*, int>> q;
    q.push({root, 0});

    while(!q.empty()){

        Node* temp = q.front().first;
        int hd = q.front().second;  // horizontal distance
        q.pop();

        if(hd >= 0){
            positive[hd].push_back(temp->data);
        }
        else{
            negative[abs(hd)].push_back(temp->data);
        }

        if (temp->left != NULL) {
            q.push({temp->left, hd - 1});
        }
        if (temp->right != NULL) {
            q.push({temp->right, hd + 1});
        }

    }

    vector<int> ans;
    // negative hd
    for(int i = negative.size() - 1; i >= 0; i--){        // start from last index to 0 . because negative hd start from -1,-2,-3....so while storing in vector we have stored in reverse order.
        for(int j = 0; j < negative[i].size(); j++){
                ans.push_back(negative[i][j]);
        }
    }

    // positive hd
    for(int i = 0; i < positive.size(); i++){
        for(int j = 0; j < positive[i].size(); j++){
            ans.push_back(positive[i][j]);
        }
    }

    for(int i = 0; i < ans.size(); i++){
        cout << ans[i] << " ";
    }
    cout << endl;
}


// vertical Traversal using map:---------------------------------------------------------------------------------------
void verticalTraversalUsingMap(Node* root) {
    if (root == NULL) return;

    // map<HD, vector of nodes>
    map<int, vector<int>> nodes;
    queue<pair<Node*, int>> q;  // pair of (node, HD)
    q.push({root, 0});

    while (!q.empty()) {
        auto p = q.front();
        q.pop();

        Node* curr = p.first;
        int hd = p.second;

        nodes[hd].push_back(curr->data);

        if (curr->left)  q.push({curr->left, hd - 1});
        if (curr->right) q.push({curr->right, hd + 1});
    }

    // Print vertical order
    cout << "Vertical Order Traversal:\n";
    for (auto it : nodes) {
        for (int val : it.second)
            cout << val << " ";
        cout << endl;
    }
// HD	Nodes
// -2	4
// -1	2
// 0	1, 5, 6
// +1	3
// +2	7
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
    cout << "Top view of the binary tree is: ";
    verticalTraversal(root);
    cout << "Vertical view of the binary tree is: ";
    verticalTraversalUsingMap(root);

    return 0;
}