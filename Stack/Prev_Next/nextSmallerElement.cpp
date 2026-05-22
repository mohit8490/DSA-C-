#include<iostream>
#include<stack>
#include<unordered_map>
#include<algorithm>
#include<vector>
using namespace std;

// next smaller element = just smaller element on right side of current element in the array

vector<int> nextSmallerElement(vector<int>& arr, int n){
    vector<int> ans;          // by default size = n, and fill with -1 if no smaller element found on right side
    stack<int> st;

    for(int i = n-1; i >= 0; i--){                           // this is tc = O(n)
        while(st.size() > 0 && st.top() >= arr[i]){          // this is also tc = O(n) because each element is pushed and popped only once
            st.pop();                                        // so total tc = O(2n) = O(n)
        }
        if(st.size() > 0){
            ans.push_back(st.top());
        }else{
            ans.push_back(-1);
        }
        st.push(arr[i]);
    }
    reverse(ans.begin(), ans.end());   // here we do push_back so we need to maintain the original order from reverse the array but if we assign value at index then no need to reverse( like = ans[i] = st.top();)
    return ans;
}




//***********************************************************************************************************************
//*******************************************  LEETCODE (496).(easy)  next smaller element in array ****************************************************************************
//***********************************************************************************************************************

// if we have given two arrays arr1 and arr2, and we have to find next smaller element of arr1 elements in arr2
// arr1 is subset of arr2
// we need to find next smaller element of each element of arr1 in arr2

    vector<int> nextSmallerElementBruteForce(vector<int>& arr1, vector<int>& arr2, int n, int m) {
        vector<int> ans;   // default: -1 if no smaller element found

        for (int i = 0; i < n; i++) {
            stack<int> st;  // stack should reset for each arr1[i]
            for (int j = m - 1; j >= 0; j--) {  // fix: j >= 0 (not j > 0)
                while (!st.empty() && st.top() >= arr2[j]) {
                    st.pop();
                }

                // when arr1[i] found in arr2
                if (arr1[i] == arr2[j]) {            
                    if (!st.empty()) {
                        ans.push_back(st.top());
                    } else {
                        ans.push_back(-1);
                    }
                    break; 
                }
                st.push(arr2[j]);
            }
        }
        return ans;
    }

// opimize approach using hashmap and stack

vector<int> nextSmallerElementOptimized(vector<int>& arr1, vector<int>& arr2, int n, int m) {
    vector<int> ans(n, -1);   // default: -1 if no smaller element found
    unordered_map<int, int> map;  // map to store next smaller elements

    stack<int> st;
    for (int j = m - 1; j >= 0; j--) {
        while (!st.empty() && st.top() >= arr2[j]) {
            st.pop();
        }
        if (!st.empty()) {
            map[arr2[j]] = st.top();
        }else {
            map[arr2[j]] = -1;
        }
        st.push(arr2[j]);
    }


    // Fill the answer array using the map
    for (int i = 0; i < n; i++) {
        if (map.find(arr1[i]) != map.end()) {
            ans[i] = map[arr1[i]];
        }
    }
    return ans;
}

    


int main(){
    vector<int> arr = {4, 5, 2, 10, 8};      // for 8 no smaller element on right side so -1, for 10 also -1, for 2 next smaller is 1, for 5 next smaller is 2, for 4 next smaller is 2
    int n1 = arr.size();
    vector<int> result = nextSmallerElement(arr, n1);
    for(int i = 0; i < n1; i++){
        cout << result[i] << " ";
    }

    cout << endl;
    vector<int> arr1 = {4, 2, 8};
    vector<int> arr2 = {4, 5, 2, 10, 8};
    int n = arr1.size();
    int m = arr2.size();

    vector<int> result2 = nextSmallerElementBruteForce(arr1, arr2, n, m);
    for(int i = 0; i < n; i++){
        cout << result2[i] << " ";
    }

    cout << endl;
    vector<int> result3 = nextSmallerElementOptimized(arr1, arr2, n, m);
    for(int i = 0; i < n; i++){
        cout << result3[i] << " ";
    }
    return 0;
}