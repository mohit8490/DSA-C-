#include<iostream>
#include<stack>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;


void celebrityProblem(vector<vector<int>>& M, int n){
    stack<int> st;
    for(int i = 0; i < n; i++){
        st.push(i);
    }
    while(st.size() > 1){
        int a = st.top();
        st.pop();
        int b = st.top();
        st.pop();

        if(M[a][b] == 1 && M[b][a] == 0){                        // a knows b and b does not know a, so a cannot be celebrity
            st.push(b);
        }else if(M[b][a] == 1 && M[a][b] == 0){                  // b knows a and a does not know b , so b cannot be celebrity
            st.push(a);
        }
    }
    if(st.empty()){
        cout<<"No celebrity found"<<endl;
        return;
    }

    int celebrity = st.top();
    st.pop();
    int row = 0, col = 0;
    for(int  i = 0; i < n; i++){
        row += M[celebrity][i];        // checking celebrity row
        col += M[i][celebrity];        // checking celebrity column
    }
    if(row == 0 && col == n-1){
        cout<<"Celebrity is: "<<celebrity<<endl;
    }else{
        cout<<"No celebrity found"<<endl;
    }
}

int main(){

    // for celebrity matrix
    // sum of row = 0 and sum of column = n-1

    vector<vector<int>> M = {{0, 1, 0},{0, 0, 0},{0, 1, 0}};
    int n = M.size();
    celebrityProblem(M, n);
    return 0;
}