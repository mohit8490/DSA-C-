#include<iostream>
#include<bits/stdc++.h>
using namespace std;

// Time Complexity per insertion: O(log K)
// Space Complexity: O(K)

class KthLargestStream {
    int k;
    // min-heap to store top k largest elements
    priority_queue<int, vector<int>, greater<int>> minHeap;

public:
    KthLargestStream(int k) {
        this->k = k;
    }

    void addElement(int val) {
        // Fill heap till size k
        if (minHeap.size() < k) {
            minHeap.push(val);
        }
        // Replace top if larger element comes
        else if (val > minHeap.top()) {
            minHeap.pop();
            minHeap.push(val);
        }

        // Output result
        if (minHeap.size() < k) {
            cout << "Kth largest not available yet" << endl;
        } else {
            cout << "Current kth largest element is: "
                 << minHeap.top() << endl;
        }
    }
};

int main() {

    vector<int> stream = {10, 3, 7, 4, 1, 9, 2, 6};
    int k = 3;

    KthLargestStream obj(k);

    for (int x : stream) {
        cout << "Inserted " << x << " -> ";
        obj.addElement(x);
    }

    return 0;
}
