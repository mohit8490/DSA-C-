#include <iostream>
#include <deque>
using namespace std;


// deque - double ended queue
// allows insertion and deletion from both front and back
// implemented using dynamic array or doubly linked list internally
// provides random access to elements
// useful for scenarios where elements need to be added/removed from both ends efficiently


int main(){
    deque<int> myDeque;

    // Adding elements to the front and back
    myDeque.push_front(10);
    myDeque.push_back(20);
    myDeque.push_front(30);

    // Displaying the elements
    cout << "Elements in the deque: ";
    for (int i : myDeque) {
        cout << i << " ";
    }
    cout << endl;

    // Removing elements from the front and back
    myDeque.pop_front();
    myDeque.pop_back();

    // Displaying the elements after removal
    cout << "Elements in the deque after removal: ";
    for (int i : myDeque) {
        cout << i << " ";
    }
    cout << endl;

    return 0;
}
