#include<iostream>
#include<vector>
using namespace std;





// ********************************************************************************
//                          LeetCode(88)(easy)(merged two sorted arrays)(array & vector)
// ********************************************************************************


// .📌  No extra space, but first array has enough empty space at the end

// This is the LeetCode 88: Merge Sorted Array version.
// Here a[] has length n+m but only first n are filled, rest are empty (reserved for merging).
// We can merge from the back to avoid overwriting.



//  📌 Steps:

// Start from the last index of both arrays (i = n-1, j = m-1).
// Compare and place the bigger element at the last available position (idx = n+m-1).
// Move backwards until one array is exhausted.
// Copy leftover elements of b[] (if any).
// Time Complexity: O(n+m)
// Space Complexity: O(1)



// 📌 Example:

// a = [1, 5, 6, _, _, _]   // n=3, m=3, size=6
// b = [2, 4, 8]
// Process (backwards):
// Compare 6 and 8 → place 8 at a[5]
// Compare 6 and 4 → place 6 at a[4]
// Compare 5 and 4 → place 5 at a[3]
// Compare 1 and 4 → place 4 at a[2]
// Copy leftover 2 → a[1] = 2
// Final:
// a = [1, 2, 4, 5, 6, 8]


// 1. basic with time complexity 0(n+m) and space complexity 0(n+m)
void mergeSortedArrays_1(vector<int>& a, int n, vector<int>& b, int m){
    vector<int> c;
    int i = 0, j = 0;
    while(i < n && j < m){
        if(a[i] < b[j]){
            c.push_back(a[i]);
            i++;
        }else{
            c.push_back(b[j]);
            j++;
        }
    }
    // Add remaining elements
    while(i < n){
        c.push_back(a[i]);
        i++;
    }
    while(j < m){
        c.push_back(b[j]);
        j++;
    }
    // Print merged array
    for(int k = 0; k < c.size(); k++){
        cout << c[k] << " ";
    }
    cout << endl;
}


// 2. optimal with time complexity 0(n+m) and space complexity 0(n)
void mergeSortedArrays_2(vector<int>& a, int n, vector<int>& b, int m){
    int idx = n+m-1;
    int i = n-1;
    int j = m - 1;

    while(i >= 0 && j >= 0){
        if(a[i] > b[j]){
            a[idx] = a[i];
            idx--;
            i--;
        }else{
            a[idx] = b[j];
            idx--;
            j--;
        }
    }
    // Copy remaining elements from b
    while(j >= 0){
        a[idx] = b[j];
        idx--;
        j--;
    }
    // Print merged array
    for(int k = 0; k < n+m; k++){
        cout << a[k] << " ";
    }
    cout << endl;
}






int main(){
    vector<int> a = {1,5,6,6,10};
    int n = a.size();
    vector<int> b = {2,4,8};
    int m = b.size();

    mergeSortedArrays_1(a,n,b,m);
    mergeSortedArrays_2(a,n,b,m);

    return 0;
}
