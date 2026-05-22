#include<iostream>
#include<stack>
#include<climits>
#include<algorithm>
#include<vector>
using namespace std;


// find the minimum of all maximums among all windows of each size from 1 to n.





// For each window size (1 to n) →
// Time Complexity: O(n^3)
vector<int> minOfMax1(vector<int>& arr, int n){                         // TC = O(n^3)
    vector<int> ans(n, INT_MAX);  // initialize ans array with minimum integer values
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n-i; j++){         // it gives the no. of window of each size
            int windowMin = INT_MIN;
            for(int k = j; k < j+i+1; k++){   // it gives the elements of each window
                windowMin = max(windowMin, arr[k]); // find the minimum element in the current window
            }
            ans[i] = min(ans[i], windowMin);     // update the maximum of minimums for the current window size
        }
    }
    return ans;
}

// Time Complexity: O(n^2)
vector<int> minOfMax2(vector<int>& arr, int n) {
    vector<int> ans(n, INT_MAX);

    for (int i = 0; i < n; i++) {  // starting index
        int currentMin = arr[i];
        for (int j = i; j < n; j++) {  // ending index
            currentMin = max(currentMin, arr[j]); // update window min
            int windowSize = j - i + 1;
            ans[windowSize - 1] = min(ans[windowSize - 1], currentMin);
        }
    }

    

    return ans;
}

// Time Complexity: O(n)

//********************** */
// same as largest Rectangle In Histogram ***********************
//************************* */

vector<int> minOfMax3(vector<int> &arr, int n){
    stack<int> st;
    vector<int> ans(n, INT_MAX);

    vector<int> rightGreater;
    vector<int> leftGreater;

    for (int i = n - 1; i >= 0; i--){ // next greater element on right side
        while (st.size() > 0 && arr[st.top()] <= arr[i]){
            st.pop();
        }
        if (st.size() > 0){
            rightGreater.push_back(st.top());
        }
        else{
            rightGreater.push_back(n);          // here n is taken because if no smaller element found on right side then we can take width as (n - leftSmall[i] - 1) not -1
        }
        st.push(i); // here we are pushing index not value
    }
    reverse(rightGreater.begin(), rightGreater.end());

    while (!st.empty()){  // clear the stack to reuse it for left smaller element
        st.pop();
    }  

    for (int i = 0; i < n; i++){ // previous greater element on left side
        while (st.size() > 0 && arr[st.top()] <= arr[i]){ // arr[st.top()] is the height of the bar , because we store index in stack (st.top()) . so value = arr[st.top()]
            st.pop();
        }
        if (st.size() > 0){
            leftGreater.push_back(st.top());
        }
        else{
            leftGreater.push_back(-1);
        }
        st.push(i); // here we are pushing index not value
    }

    for (int i = 0; i < n; i++){
        int windowSize = rightGreater[i] - leftGreater[i] - 1; // it is nothing but a size of window in which a particular element can fit
        ans[windowSize - 1] = min(ans[windowSize - 1], arr[i]);
        
    }
// Fill remaining entries
    for (int i = n - 2; i >= 0; i--) {            // this is done to fill the empty entries in ans array, in this last value will remain same as it is the maximum for that window size
        ans[i] = min(ans[i], ans[i + 1]);            // so start fron 2nd last index(n-2) to 0th index, and update the value with next index if it is greater than current value
    }
    return ans;
}






int main(){
    vector<int> arr = {10, 20, 15, 50, 10, 70, 30};
    int n = arr.size();

    cout<<endl;
    vector<int> result = minOfMax1(arr, n);
    cout<<"Using O(n^3) approach:"<<endl;
    for(int i = 0; i < result.size(); i++){
        cout << result[i] << " ";
    }
    cout<<endl;
    cout<<endl;


    vector<int> result2 = minOfMax2(arr, n);
    cout<<"Using O(n^2) approach:"<<endl;
    for(int i = 0; i < result2.size(); i++){
        cout <<result2[i]<<" ";
    }
    cout<<endl;
    cout<<endl;

    vector<int> result3 = minOfMax3(arr, n);
    cout<<"Using O(n) approach:"<<endl;
    for(int i = 0; i < result3.size(); i++){
        cout<< result3[i]<<" ";
    }
    cout<<endl;
    cout<<endl;

    return 0;
}