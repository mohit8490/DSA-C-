#include<iostream>
#include<vector>
#include<queue>
using namespace std;


class Node{
public:
    int data;
    Node* left;
    Node* right;
    Node* next;  // right pointer

    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
        next = NULL;
    }

};










// 🧩 Step-by-Step Dry Run of nextSibling(root)
// Initialization:
// q = [1, NULL]
// prev = NULL

// 🟩 Level 1: Node 1
// Pop → curr = 1
// curr is not NULL
// push its children: 2, 3
// q = [NULL, 2, 3]
// prev is NULL → no link yet
// set prev = 1
// ✅ (nothing connected yet)

// Pop → curr = NULL
// end of level → reset prev = NULL
// push another NULL because queue not empty
// q = [2, 3, NULL]



// 🟦 Level 2: Nodes 2 → 3
// Pop → curr = 2
// curr not NULL
// push children (4, 5)
// q = [3, NULL, 4, 5]
// prev == NULL → no link yet
// prev = 2

// ✅ (no next pointer yet)
// Pop → curr = 3
// push children (6, 7)
// q = [NULL, 4, 5, 6, 7]
// prev = 2 → connect → 2->next = 3
// prev = 3
// ✅ Now:
// 2->next = 3
// 3->next = NULL (by default)

// Pop → curr = NULL
// end of level → reset prev = NULL
// push another NULL because queue not empty
// q = [4, 5, 6, 7, NULL]



// 🟨 Level 3: Nodes 4 → 5 → 6 → 7
// Pop → curr = 4
// no children
// prev == NULL, so no link
// prev = 4
// Pop → curr = 5
// prev = 4 → connect → 4->next = 5
// prev = 5
// Pop → curr = 6
// prev = 5 → connect → 5->next = 6
// prev = 6
// Pop → curr = 7
// prev = 6 → connect → 6->next = 7
// prev = 7

// ✅ Now:
// 4->next = 5
// 5->next = 6
// 6->next = 7
// 7->next = NULL
// Pop → curr = NULL
// end of level → reset prev = NULL
// queue empty → stop.

// ✅ Final Next Pointer Links:
// Level	Links
// 1	1 -> NULL
// 2	2 -> 3 -> NULL
// 3	4 -> 5 -> 6 -> 7 -> NULL







Node* nextSibling(Node* root){
    if(root == NULL || (root->left == NULL && root->right == NULL)){
        return NULL;
    }
    queue<Node*> q;
    q.push(root);
    q.push(NULL);  // mark the end of level

    Node* prev = NULL;
    while(q.size() != 0){
        Node* curr = q.front();
        q.pop();

        if(curr == NULL){
            if(q.size() == 0){
                prev = NULL;
                break;
            }else{
                q.push(NULL);  // mark the end of next level
            }
        }else{
            if(curr->left != NULL){  // agar curr != NULL, then check if left child exist then push it in queue
                q.push(curr->left);
            }
            if(curr->right != NULL){   // agar curr != NULL, then check if right child exist then push it in queue
                q.push(curr->right);
            }

            if(prev != NULL){
                prev->next = curr;
            }
        }
        prev = curr;

    }

    return root;


}







int main(){

    

    return 0;
}