#include <iostream>
#include <climits>
using namespace std;

bool checkBST(int preOrder[], int& index, int n, int minVal, int maxVal) {
    // Base condition
    if (index >= n) return true;

    int val = preOrder[index];

    // If value not in the valid range, this node belongs to a different subtree
    if (val < minVal || val > maxVal) return false;

    index++;
    bool left = checkBST(preOrder, index, n, minVal, val);
    bool right = checkBST(preOrder, index, n, val, maxVal);

    return left && right && (index == n);
}


int main() {
    int preOrder[] = {6, 3, 1, 4, 8, 7, 9};
    int n = sizeof(preOrder) / sizeof(preOrder[0]);
    int index = 0;

    if (checkBST(preOrder, index, n, INT_MIN, INT_MAX)) {
        cout << "The given preorder traversal represents a valid BST." << endl;
    } else {
        cout << "The given preorder traversal does not represent a valid BST." << endl;
    }

    return 0;
}
