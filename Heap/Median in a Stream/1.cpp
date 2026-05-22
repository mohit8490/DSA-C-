#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class MedianFinder {
public:
    priority_queue<int> leftMaxHeap; // lower half
    priority_queue<int, vector<int>, greater<int>> rightMinHeap; // upper half

    // insert number into data structure
    void insert(int num) {
        if(leftMaxHeap.empty() || num <= leftMaxHeap.top()) {
            leftMaxHeap.push(num);
        } else {
            rightMinHeap.push(num);
        }
        balanceHeaps();
    }

    // keep heaps balanced
    void balanceHeaps() {
        // right heap should not be bigger than left
        if(rightMinHeap.size() > leftMaxHeap.size()) {
            leftMaxHeap.push(rightMinHeap.top());
            rightMinHeap.pop();
        }
        // size difference should not exceed 1
        else if(leftMaxHeap.size() > rightMinHeap.size() + 1) {
            rightMinHeap.push(leftMaxHeap.top());
            leftMaxHeap.pop();
        }
    }

    // find median
    double findMedian() {
        if(leftMaxHeap.size() > rightMinHeap.size()) {
            return leftMaxHeap.top();
        }
        return (leftMaxHeap.top() + rightMinHeap.top()) / 2.0;
    }
};

int main() {
    MedianFinder mf;

    vector<int> stream = {5, 15, 1, 3};

    for(int x : stream) {
        mf.insert(x);
        cout << "Inserted: " << x
             << " | Current Median: "
             << mf.findMedian() << endl;
    }

    return 0;
}
