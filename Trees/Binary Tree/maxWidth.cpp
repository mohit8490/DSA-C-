#include <iostream>
#include <queue>
#include <map>
using namespace std;

class Node {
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

// Creation of Binary Tree
Node* createBinaryTree(int preOrder[]) {
    static int index = -1;
    index++;
    if (preOrder[index] == -1) return NULL;

    Node* root = new Node(preOrder[index]);
    root->left = createBinaryTree(preOrder);
    root->right = createBinaryTree(preOrder);
    return root;
}

// Function to find the maximum width of a binary tree
int maxWidth(Node* root) {
    if (!root) return 0;

    queue<pair<Node*, unsigned long long>> q;
    q.push({root, 0});
    unsigned long long maxWidth = 0;

    while (!q.empty()) {
        int currLevelSize = q.size();
        unsigned long long stIdx = q.front().second;
        unsigned long long endIdx = q.back().second;
        maxWidth = max(maxWidth, endIdx - stIdx + 1);

        for (int i = 0; i < currLevelSize; i++) {
            auto curr = q.front(); // curr is a pair<Node*, unsigned long long>
            q.pop();

            if (curr.first->left) {
                q.push({curr.first->left, curr.second * 2 + 1});
            }
            if (curr.first->right) {
                q.push({curr.first->right, curr.second * 2 + 2});
            }
        }
    }
    return maxWidth;
}

int main() {
    int preOrder[] = {1, 2, 3, 4, -1, -1, -1, 5, 6, -1, -1, 5, -1, -1, 3, -1, 7, 4, -1, -1, -1};
    Node* root = createBinaryTree(preOrder);

    cout << "Maximum Width of the Binary Tree: " << maxWidth(root) << endl;
    return 0;
}
