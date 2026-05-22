#include<iostream>
#include<stack>
#include<climits>
#include<algorithm>
#include<vector>
using namespace std;


// For each window size (1 to n) →
// Find the maximum of all minimums among all windows of that size.

// Step 1: Initialization
// vector<int> ans(n, INT_MIN);
// Initially:
// ans = [INT_MIN, INT_MIN, INT_MIN, INT_MIN, INT_MIN, INT_MIN, INT_MIN]


// 🔹 i = 0 → Window size = 1
// (j runs 0 → 6, total 7 windows)
// Window	Elements	Minimum	ans[0] = max(ans[0], min)
// 1	[10]	10	10
// 2	[20]	20	20
// 3	[15]	15	20
// 4	[50]	50	50
// 5	[10]	10	50
// 6	[70]	70	70
// 7	[30]	30	70
// ✅ ans[0] = 70


// 🔹 i = 1 → Window size = 2
// (j runs 0 → 5, total 6 windows)
// Window	Elements	Minimum	ans[1]
// 1	[10, 20]	10	10
// 2	[20, 15]	15	15
// 3	[15, 50]	15	15
// 4	[50, 10]	10	15
// 5	[10, 70]	10	15
// 6	[70, 30]	30	30
// ✅ ans[1] = 30


// 🔹 i = 2 → Window size = 3
// (j runs 0 → 4, total 5 windows)
// Window	Elements	Minimum	ans[2]
// 1	[10, 20, 15]	10	10
// 2	[20, 15, 50]	15	15
// 3	[15, 50, 10]	10	15
// 4	[50, 10, 70]	10	15
// 5	[10, 70, 30]	10	15
// ✅ ans[2] = 15


// 🔹 i = 3 → Window size = 4
// (j runs 0 → 3, total 4 windows)
// Window	Elements	Minimum	ans[3]
// 1	[10, 20, 15, 50]	10	10
// 2	[20, 15, 50, 10]	10	10
// 3	[15, 50, 10, 70]	10	10
// 4	[50, 10, 70, 30]	10	10
// ✅ ans[3] = 10


// 🔹 i = 4 → Window size = 5
// (j runs 0 → 2, total 3 windows)
// Window	Elements	Minimum	ans[4]
// 1	[10, 20, 15, 50, 10]	10	10
// 2	[20, 15, 50, 10, 70]	10	10
// 3	[15, 50, 10, 70, 30]	10	10
// ✅ ans[4] = 10


// 🔹 i = 5 → Window size = 6
// (j runs 0 → 1, total 2 windows)
// Window	Elements	Minimum	ans[5]
// 1	[10, 20, 15, 50, 10, 70]	10	10
// 2	[20, 15, 50, 10, 70, 30]	10	10
// ✅ ans[5] = 10


// 🔹 i = 6 → Window size = 7
// (j runs 0 → 0, total 1 window)
// Window	Elements	Minimum	ans[6]
// 1	[10, 20, 15, 50, 10, 70, 30]	10	10
// ✅ ans[6] = 10

// ✅ Final Output
// Maximum of minimums for window size 1: 70
// Maximum of minimums for window size 2: 30
// Maximum of minimums for window size 3: 15
// Maximum of minimums for window size 4: 10
// Maximum of minimums for window size 5: 10
// Maximum of minimums for window size 6: 10
// Maximum of minimums for window size 7: 10











// find the maximum of minimums among all windows of each size from 1 to n.


// Time Complexity: O(n^3)
vector<int> maximumOfMinimumOfEachWindowSize(vector<int>& arr, int n){                         // TC = O(n^3)
    vector<int> ans(n, INT_MIN);  // initialize ans array with minimum integer values
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n-i; j++){         // it gives the no. of window of each size
            int windowMin = INT_MAX;
            for(int k = j; k < j+i+1; k++){   // it gives the elements of each window
                windowMin = min(windowMin, arr[k]); // find the minimum element in the current window
            }
            ans[i] = max(ans[i], windowMin);     // update the maximum of minimums for the current window size
        }
    }
    return ans;
}

// Time Complexity: O(n^2)
vector<int> maximumOfMinimumOfEachWindowSize2(vector<int>& arr, int n) {
    vector<int> ans(n, INT_MIN);

    for (int i = 0; i < n; i++) {  // starting index
        int currentMin = arr[i];
        for (int j = i; j < n; j++) {  // ending index
            currentMin = min(currentMin, arr[j]); // update window min
            int windowSize = j - i + 1;
            ans[windowSize - 1] = max(ans[windowSize - 1], currentMin);
        }
    }

    

    return ans;
}

// Time Complexity: O(n)

//********************** */
// same as largest Rectangle In Histogram ***********************
//************************* */

vector<int> maximumOfMinimumOfEachWindowSize3(vector<int> &arr, int n){
    stack<int> st;
    vector<int> ans(n, INT_MIN);

    vector<int> rightSmall;
    vector<int> leftSmall;

    for (int i = n - 1; i >= 0; i--){ // next smaller element on right side
        while (st.size() > 0 && arr[st.top()] >= arr[i]){
            st.pop();
        }
        if (st.size() > 0){
            rightSmall.push_back(st.top());
        }
        else{
            rightSmall.push_back(n);          // here n is taken because if no smaller element found on right side then we can take width as (n - leftSmall[i] - 1) not -1
        }
        st.push(i); // here we are pushing index not value
    }
    reverse(rightSmall.begin(), rightSmall.end()); // Fix 1

     while (!st.empty()){  // clear the stack to reuse it for left smaller element
        st.pop();
    }  

    for (int i = 0; i < n; i++){ // previous smaller element on left side
        while (st.size() > 0 && arr[st.top()] >= arr[i]){ // arr[st.top()] is the height of the bar , because we store index in stack (st.top()) . so value = arr[st.top()]
            st.pop();
        }
        if (st.size() > 0){
            leftSmall.push_back(st.top());
        }
        else{
            leftSmall.push_back(-1);
        }
        st.push(i); // here we are pushing index not value
    }

    for (int i = 0; i < n; i++){
        int windowSize = rightSmall[i] - leftSmall[i] - 1; // it is nothing but a size of window in which a particular element can fit
        ans[windowSize - 1] = max(ans[windowSize - 1], arr[i]);
        
    }

    for (int i = n - 2; i >= 0; i--) {            // this is done to fill the empty entries in ans array, in this last value will remain same as it is the maximum for that window size
        ans[i] = max(ans[i], ans[i + 1]);            // so start fron 2nd last index(n-2) to 0th index, and update the value with next index if it is greater than current value
    }
    return ans;
}






int main(){
    vector<int> arr = {10, 20, 15, 50, 10, 70, 30};
    int n = arr.size();

    cout<<endl;
    vector<int> result = maximumOfMinimumOfEachWindowSize(arr, n);
    cout<<"Using O(n^3) approach:"<<endl;
    for(int i = 0; i < result.size(); i++){
        cout << result[i] << " ";
    }
    cout<<endl;
    cout<<endl;


    vector<int> result2 = maximumOfMinimumOfEachWindowSize2(arr, n);
    cout<<"Using O(n^2) approach:"<<endl;
    for(int i = 0; i < result2.size(); i++){
        cout <<result2[i]<<" ";
    }
    cout<<endl;
    cout<<endl;

    vector<int> result3 = maximumOfMinimumOfEachWindowSize3(arr, n);
    cout<<"Using O(n) approach:"<<endl;
    for(int i = 0; i < result3.size(); i++){
        cout<< result3[i]<<" ";
    }
    cout<<endl;
    cout<<endl;

    return 0;
}