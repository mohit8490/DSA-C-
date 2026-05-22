#include<iostream>
#include<vector>
using namespace std;



// Painter’s Partition Problem (same as Book Allocation)

// Source:                              Greek For Greeks (allocate minimum number of pages), LeetCode (Split Array Largest Sum) (410), coding ninja (Book Allocation Problem).
// Type:                                Binary Search on Answer + Greedy check.
// Difficulty:                          Hard (LeetCode), Medium/Hard (GFG).
// Where It Appears in Interviews:      Amazon, Microsoft, Google, Adobe, Flipkart, etc. (very popular).



// 📌 Book Allocation

// We have n books, arr[i] = number of pages in i-th book.
// We have m students.
// Each student reads continuous books only.
// A book cannot be split between students.
// All students read at the same speed (1 page = 1 unit of effort).
// Goal: Minimize the maximum number of pages assigned to any student.


// 📌 steps for to finding solution of this problem

// Step 1: Search Space (Possible Answer Range)
// Minimum = max(arr) = 4 (since one student must read the largest book).
// Maximum = sum(arr) = 10 (if one student reads everything).
// So answer lies in [4 … 10].

// Step 2: Possible Allocations
// We must split books contiguously:
// Student 1 → [2], Student 2 → [1, 3, 4]
// Pages = 2, 8 → max = 8
// Student 1 → [2, 1], Student 2 → [3, 4]
// Pages = 3, 7 → max = 7
// Student 1 → [2, 1, 3], Student 2 → [4]
// Pages = 6, 4 → max = 6

// Step 3: Optimal Answer
// Possible maximum loads: 8, 7, 6
// The minimum of these maximums = 6 ✅


bool isValid(vector<int>& arr, int n, int m, int mid){
    int studentCount = 1;   // at begning we set no. of student = 1;
    int pageSum = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] > mid){      // agar ek individual books ke pages agar mid se bada hoga tab rturn false
            return false;
        }
        if(pageSum + arr[i] <= mid){
            pageSum += arr[i];
        }else{
            studentCount++;
            pageSum = arr[i];
        }
    }
    return studentCount > m ? false : true;
}



int allocateBooks(vector<int>& arr, int n, int m){
    if(m > n){        // agar no. of students greater ho jaye tab return false because this is invalid condition
        return -1;
    }   
    // sabse pahle hame ye samajna he ki hum apne actual array par search nahi balki apne possible answers ki range wale array par search karenge
    // the range of searchable array  is from 0 to sum of total no. pages which is equal to sum of actual array because actual array is nothing but a consisting of pages of each indivdual books. 
    int sum = 0;  
    for(int i = 0; i < n; i++){
        sum += arr[i];
    }
    int st = 0; // searchable array starting
    int end = sum;     // searchable end point in nothing but sum of actual array
    // here sum of actual array = 10, so our searchable array = {0,1,2,3,4,5,6,7,8,9,10} .  it is a sorted array
    int ans = -1; // we initialize our ans with -1 which means nothing in that we can also initilaize with 0.
    while(st <= end){ // binary search condition apply
        int mid = st + (end - st)/2;    // yaha par hum searchable array ke har index par jayenge or check karenge ki i th element humara valid ans he ki nahi

        if(isValid(arr, n, m, mid)){   // agar ans valid he tab
            ans = mid;           // means mid humara ans hoga
            end = mid - 1;           // or ans se hame or chota ans dhoondne ki jarurat he so. we go left side of searchable array
        }else{
            st = mid + 1;          // agar ans valid nahi he tab hame right side of array me dhoondhenge
        }
    }
    return ans;               /// yaha se ans return kar denge
}

int main(){
    vector<int> arr = {2, 1, 3, 4};    // this is the total no. of pages in each book
    int n = arr.size();   // n is the total of books
    int m = 2;   // here is the no. of student 
    cout << allocateBooks(arr, n, m) << endl;
    return 0;
}