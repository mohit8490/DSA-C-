#include <iostream>
#include <stack>
#include <vector>
#include <algorithm>
using namespace std;

// void nextGreaterII(vector<int> &arr, int n) {
//     stack<int> st;
//     vector<int> rightGreater(n, -1);
//     vector<int> leftGreater(n, -1);

//     int maximum = -1;
//     // ---------------- Next Greater on Right ----------------
//     for (int i = n - 1; i >= 0; i--) {
//         while (!st.empty() && arr[st.top()] <= arr[i]) {
//             st.pop();
//         }
//         if (!st.empty()) {
//             rightGreater[i] = arr[st.top()];
//         }
//         st.push(i);
//     }

//     // clear stack for left side
//     while (!st.empty()) st.pop();

//     // ---------------- Previous Greater on Left ----------------
//     for (int i = 0; i < n; i++) {
//         while (!st.empty() && arr[st.top()] <= arr[i]) {
//             st.pop();
//         }
//         if (!st.empty()) {
//             leftGreater[i] = arr[st.top()];
//         }
//         st.push(i);
//     }

//     // ---------------- Print Results ----------------
//     for(int i = 0; i < n; i++){
//         maximum = max(leftGreater[i], rightGreater[i]);
//         cout<< maximum << " ";
//     }
// }

void nextGreaterII(vector<int> &arr, int n) {
    stack<int> st;
    vector<int> ans(n, -1);

    // Traverse the array twice for circular effect
    for (int i = 2 * n - 1; i >= 0; i--) {
        int index = i % n; // Actual index in the array

        while (!st.empty() && arr[st.top()] <= arr[index]) {
            st.pop();
        }
        if (!st.empty()) {
            ans[index] = arr[st.top()];
        }
        st.push(index);
    }

    // Print Results
    for(int i = 0; i < n; i++){
        cout<< ans[i] << " ";
    }
}

int main() {
    vector<int> arr = {3,6,5,4,2};
    int n = arr.size();
    nextGreaterII(arr, n);
    return 0;
}
