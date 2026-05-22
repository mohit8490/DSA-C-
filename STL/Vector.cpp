#include<iostream>
#include<cmath>
#include<vector>
#include<climits>
using namespace std;


//*************************************************   VECTOR    *********************************************************** */
// Syntax
//  1. vector<int> arr = {1, 2, 3, 4, 5};
//  2. vector<int> arr(5);                 // Default VECTOR of size 5
//  3. vector<int> arr(n, 0);              // Full vector with all value = 0 of size n   1st is size, 2nd is value
//  4. vector<int> arr1 = {1,2,3,4,5,6}
//      vector<int> arr2{arr1}
// it is flexible(can be resized)

// static allocation :------------------------------------------
// 1. at compile time
// 2. fixed size
// 3. stack memory
// 4. Ex- array ( int arr[5] );

// dynamic allocation :------------------------------------------
// 1. at run time
// 2. resize
// 3. heap memory
// 4. Ex- vector ( vector<int> arr );


// size vs capacity

// size :- it is the size of element in the array.
// capacity :- vector me element push_back karne se . har bar jitna vector ka double size hoga. it is a capacity
   



// forEach loop  only for vector
int printVector(const vector<int>& vec) {
    for (int val : vec) {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}

int main(){
    vector<int> arr = {1, 2, 3, 4, 5};

    // vector fnf :------
    int n = arr.size();
    arr.push_back(6); // Adding an element to the end
    arr.pop_back();   // Removing the last element
    arr.front(); // Accessing the first element
    arr.back();  // Accessing the last element
    arr.at(2);   // Accessing the value at given index(here we accessing the 3rd element)
    arr.insert(arr.begin(), 0); // Inserting 0 at the beginning
    arr.insert(arr.end(), 7);   // Inserting 7 at the end
    arr.insert(arr.begin() + 4, 4); // Inserting 4 at the 4th position
    arr.erase(arr.begin()); // erase  the beginning
    arr.erase(arr.end());   // erase  at the end
    // arr.erase(arr.begin() + 1,arr.begin() + 2); // erase  for range
     // arr.clear(); // Removing all elements



// Iterators (vector loop) **************************************************

// forward
    vector<int>::iterator it;
    for(it = arr.begin(); it != arr.end(); it++){
        cout<<*(it)<<endl;
    }

    // backward
    vector<int>::iterator it;
    for(auto it = arr.rbegin(); it != arr.rend(); it++){
        cout<<*(it)<<endl;
    }


    printVector(arr);

    return 0;
}

