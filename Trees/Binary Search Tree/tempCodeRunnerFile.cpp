#include <iostream>
#include <climits>
using namespace std;

bool checkBST(int preOrder[], int& index, int n, int minVal, int maxVal) {
    if (index >= n) return true;
    int val = preOrder[index];
    if (val < minVal || val > maxVal) return false;

    index++;
    bool left = checkBST(preOrder, index, n, minVal, val - 1);
    bool right = checkBST(preOrder, index, n, val + 1, maxVal);

    return left && right;
}

bool isValidBST(int preOrder[], int n) {
    int index = 0;
    bool result = checkBST(preOrder, index, n, INT_MIN, INT_MAX);
    return result && index == n;
}

int main() {
    int preOrder[] = {6, 3, 1, 4, 8, 7, 9};
    int n = sizeof(preOrder) / sizeof(preOrder[0]);

    if (isValidBST(preOrder, n)) {
        cout << "The given preorder traversal represents a valid BST." << endl;
    } else {
        cout << "The given preorder traversal does not represent a valid BST." << endl;
    }

    return 0;
}
