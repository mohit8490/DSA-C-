
// +++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//                               Heap
// ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++


// complete binary tree => A binary tree in which all the levels are completely filled except possibly the last level and the last level has all keys as left as possible.

// heap => A complete binary tree that satisfies the heap property.
//         It is most useful data structure when we want to access the largest(or smallest) element quickly.

// Types of Heap:
//          1. Max-Heap => The value of each node is greater than or equal to the values of its children(left or right).
//          2. Min-Heap => The value of each node is less than or equal to the values of its children(left or right).

// Representation of Heap using Array
// 1. The root element will be at arr[0].
// 2. For any node at index i, its left child will be at index 2*i + 1 and 
// 3. right child will be at index 2*i + 2.
// 4. For any node at index i, its parent will be at index (i-1)/2.

// operations on Heap:
// 1. Insertion
// 2. Deletion
// 3. Heapify
// 4. Build-Heap
// 5. Heap-Sort


// step up -> used in insertion.  means moving from child to parent
// step down -> used in deletion and heapify.  means moving from parent to child
// heapify -> A process to maintain the heap property. It is used to create a heap from a binary tree.


//++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//  Why use Heap?
// ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++

// When we need to use heap instead of array or linked list to solve a problem?
// 1. When we need to access the maximum or minimum element quickly.
// 2. When we need to implement priority queue.
// 3. when we do insertion and deletion same time in frequently.
// 4. when we need shifting of elements frequently.