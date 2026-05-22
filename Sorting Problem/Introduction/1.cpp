









// 🔹 1. Stable Sorting
// ✅ What is Stable Sorting?

// A sorting algorithm is called stable if it maintains the relative order of equal elements after sorting.

// 🔹 Meaning in simple words

// If two elements have same value, their original order remains same after sorting.

// 📌 Example (Very Important)

// Original array (with position):

// (5,A)  (3,B)  (5,C)  (3,D)


// Sorted by value:

// (3,B)  (3,D)  (5,A)  (5,C)


// ✔️ Order of equal elements is preserved:

// B comes before D

// A comes before C

// 👉 This sorting is STABLE

// ✅ Stable Sorting Algorithms

// Bubble Sort

// Insertion Sort

// Merge Sort

// Counting Sort

// Radix Sort

// Tim Sort

// 🎯 Why Stable Sorting?

// Important when sorting records with multiple keys

// Example:

// First sort by name

// Then sort by marks

// Stability ensures earlier sorting is not destroyed

// 🔹 2. Unstable Sorting
// ❌ What is Unstable Sorting?

// A sorting algorithm is called unstable if it does NOT preserve the order of equal elements.

// 📌 Example

// Original:

// (5,A)  (3,B)  (5,C)


// After sorting:

// (3,B)  (5,C)  (5,A)


// ❌ Order of A and C is changed
// 👉 This sorting is UNSTABLE

// ❌ Unstable Sorting Algorithms

// Selection Sort

// Quick Sort

// Heap Sort

// Shell Sort

// 🎯 Why Use Unstable Sorting?

// Often faster

// Uses less memory

// Order of equal elements doesn’t matter in many cases

// 🔹 3. In-Place Sorting
// ✅ What is In-Place Sorting?

// A sorting algorithm is in-place if it requires constant extra memory (O(1)).

// 👉 Sorting happens inside the original array.

// 📌 Example
// int arr[] = {5,3,1};


// After sorting:

// arr[] = {1,3,5};


// ✔️ No extra array used
// ✔️ Memory efficient

// ✅ In-Place Sorting Algorithms

// Bubble Sort

// Selection Sort

// Insertion Sort

// Quick Sort

// Heap Sort

// 🎯 Why In-Place Sorting?

// Saves memory

// Suitable for large data

// Preferred in embedded systems

// 🔹 4. Not In-Place Sorting
// ❌ What is Not In-Place Sorting?

// A sorting algorithm is not in-place if it requires extra memory more than O(1).

// 📌 Example (Merge Sort)
// Left array + Right array → Merged into new array


// ❌ Uses extra memory
// ❌ Original array not enough

// ❌ Not In-Place Sorting Algorithms

// Merge Sort

// Counting Sort

// Radix Sort

// Bucket Sort

// 🎯 Why Use Not In-Place Sorting?

// Faster time complexity

// Easier to implement

// Needed when data range is large or fixed

// 🔹 5. Why We Classify Sorting Like This?
// Criteria	Purpose
// Stable / Unstable	Preserve order of equal keys
// In-place / Not in-place	Measure memory usage
// Time Complexity	Measure speed

// 📌 Helps to choose best algorithm based on:

// Data size

// Memory limit

// Type of data (records / numbers)

// 🔹 6. Quick Comparison Table (EXAM GOLD)
// Type	          Stable	In-Place
// Bubble Sort	    ✅	✅
// Insertion Sort	✅	✅
// Selection Sort	❌	✅
// Merge Sort	    ✅	❌
// Quick Sort	    ❌	✅
// Heap Sort	  ❌	✅
// Counting Sort	✅	❌






















// 4. Stable vs Unstable Sorting


// ✅ Stable Sorting Algorithms
// Bubble Sort

// Insertion Sort

// Merge Sort

// Counting Sort

// Radix Sort

// Tim Sort


// ❌ Unstable Sorting Algorithms
// Selection Sort

// Quick Sort

// Heap Sort

// Shell Sort






// 🔹 5. In-Place vs Not In-Place


// ✔️ In-Place Sorting
// Bubble Sort

// Selection Sort

// Insertion Sort

// Quick Sort

// Heap Sort


// ❌ Not In-Place Sorting
// Merge Sort

// Counting Sort

// Radix Sort

// Bucket Sort