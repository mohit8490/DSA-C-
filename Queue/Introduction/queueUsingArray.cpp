#include <iostream>
using namespace std;

#define SIZE 100

class Queue {
    int arr[SIZE];
    int rearIndex = -1;

public:

    // Check if queue is empty
    bool isEmpty() {
        if (rearIndex == -1) {
            return true;
        } else {
            return false;
        }
    }

    // Check if queue is full
    bool isFull() {
        if(rearIndex == SIZE - 1) {
            return true;
        } else {
            return false;
        }
    }

    // Enqueue - add at rear
    void enqueue(int value) {
        if (isFull()) {
            cout << "Queue is full, cannot enqueue" << endl;
            return;
        }
        rearIndex++;
        arr[rearIndex] = value;
        cout << value << " enqueued to queue" << endl;
    }

    // Dequeue - remove from front
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty, cannot dequeue" << endl;
            return;
        }
        cout << arr[0] << " dequeued from queue" << endl;

        // Shift all elements one step left
        for (int i = 0; i < rearIndex; i++) {
            arr[i] = arr[i + 1];
        }
        rearIndex--; // Reduce size
    }

    // Peek front element
    void front() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
        } else {
            cout << "Front element: " << arr[0] << endl;
        }
    }

    // Print queue
    void printQueue() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return;
        }
        cout << "Queue elements: ";
        for (int i = 0; i <= rearIndex; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    // Count elements
    void count() {
        if (isEmpty()) {
            cout << "Total elements in queue: 0" << endl;
        } else {
            cout << "Total elements in queue: " << rearIndex + 1 << endl;
        }
    }
};

int main() {
    Queue q;
    int ch, val;

    do {
        cout << "\n1. Enqueue\n2. Dequeue\n3. Front\n4. Count\n5. Print Queue\n6. Exit\nEnter choice: ";
        cin >> ch;

        switch (ch) {
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> val;
                q.enqueue(val);
                break;
            case 2:
                q.dequeue();
                break;
            case 3:
                q.front();
                break;
            case 4:
                q.count();
                break;
            case 5:
                q.printQueue();
                break;
            case 6:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice" << endl;
        }

    } while (ch != 6);

    return 0;
}
