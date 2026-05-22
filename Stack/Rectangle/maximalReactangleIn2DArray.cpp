#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
using namespace std;

//*************************************************************
// previous code for largest rectangle in histogram with fixes
//************************************************************* */
int largestReactangleInHistogram(vector<int> &heights, int n){
    stack<int> st;
    vector<int> rightSmall;
    vector<int> leftSmall;
    int maxArea = 0;

    // Next smaller element on right
    for (int i = n - 1; i >= 0; i--){
        while (!st.empty() && heights[st.top()] >= heights[i]){
            st.pop();
        }
        if (!st.empty())
            rightSmall.push_back(st.top());
        else
            rightSmall.push_back(n);
        st.push(i);
    }
    reverse(rightSmall.begin(), rightSmall.end());

    // Clear stack for left smaller element
    while (!st.empty()) st.pop();

    // Previous smaller element on left
    for (int i = 0; i < n; i++){
        while (!st.empty() && heights[st.top()] >= heights[i]){
            st.pop();
        }
        if (!st.empty())
            leftSmall.push_back(st.top());
        else
            leftSmall.push_back(-1);
        st.push(i);
    }

    // Compute maximum area
    for (int i = 0; i < n; i++){
        int width = rightSmall[i] - leftSmall[i] - 1;
        int area = heights[i] * width;
        maxArea = max(maxArea, area);
    }

    return maxArea;
}



// main code for maximal rectangle in 2D binary matrix
void maximalRectangleIn2DArray(vector<vector<int>>& matrix){
    int row = matrix.size();
    int col = matrix[0].size();
    int maxArea = 0;
    vector<int> heights(col, 0);        // we go for each row and update heights(and this heights vector is like histogram for each row work as a base for histogram)

    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            if(matrix[i][j] == 1){               // agar value 1 hai to height badhao
                heights[j]++;
            }
            else{
                heights[j] = 0;                     // agar value 0 hai to height 0 kar do  
            }     
        }

        int area = largestReactangleInHistogram(heights, col);           // calculate largest rectangle area for each row's histogram and passes heights vector to that function
        maxArea = max(maxArea, area);                                    // update maxArea if area for current row is greater
    }
    cout << "Maximum Rectangle Area in 2D Binary Matrix is: " << maxArea << endl;
}




int main(){
    vector<vector<int>> matrix = {
        {1, 0, 1, 0, 0},
        {1, 0, 1, 1, 1},   // 1 0 1 1 1             here we notice that 3 consecutive 1's are there so width = 3
        {1, 1, 1, 1, 1},   // 1 1 1 1 1             here we notice that 5 consecutive 1's are there so width = 5
        {1, 0, 0, 1, 0}                             // so final width = 3 and height = 2 (2 rows) so area = 3 * 2 = 6
    };

    // for row = 1  (1 0 1 0 0) => after updating, heights = {1,0,1,0,0} => max area = 1
    // for row = 2  (1 0 1 1 1) => after updating, heights = {2,0,2,1,1} => max area = 3
    // for row = 3  (1 1 1 1 1) => after updating, heights = {3,1,3,2,2} => max area = 6       // ans 
    // for row = 4  (1 0 0 1 0) => after updating, heights = {4,0,0,3,0} => max area = 4


// for Row 1 = Maximum Area in Histogram is: 1
// for Row 2 = Maximum Area in Histogram is: 3
// for Row 3 = Maximum Area in Histogram is: 6
// for Row 4 = Maximum Area in Histogram is: 4

    maximalRectangleIn2DArray(matrix);
    return 0;
}
