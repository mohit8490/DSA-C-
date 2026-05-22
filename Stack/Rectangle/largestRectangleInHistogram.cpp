#include <iostream>
#include <stack>
#include <vector>
using namespace std;

void largestReactangleInHistogram(vector<int> &heights, int n){
    stack<int> st;

    vector<int> rightSmall;
    vector<int> leftSmall;
    int maxArea = 0;

    for (int i = n - 1; i >= 0; i--){ // next smaller element on right side
        while (st.size() > 0 && heights[st.top()] >= heights[i]){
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
        while (st.size() > 0 && heights[st.top()] >= heights[i]){ // heights[st.top()] is the height of the bar , because we store index in stack (st.top()) . so value = heights[st.top()]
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
        int width = rightSmall[i] - leftSmall[i] - 1; // formula to calculate width.
        int area = heights[i] * width;                // height is fix for each bar
        maxArea = max(maxArea, area);
    }
    cout << "Maximum Area in Histogram is: " << maxArea << endl;
}

int main(){

    vector<int> heights = {2, 1, 5, 6, 2, 3};
    int n = heights.size();

    largestReactangleInHistogram(heights, n);

    return 0;
}