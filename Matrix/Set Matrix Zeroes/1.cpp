

#include<iostream>
#include<vector>
using namespace std;


class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {

        int m = matrix.size();
        int n = matrix[0].size();

        vector<int> row(m, 0);
        vector<int> col(n, 0);

        // Mark rows and cols
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(matrix[i][j] == 0) {
                    row[i] = 1;
                    col[j] = 1;
                }
            }
        }

        // Set zeroes
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(row[i] || col[j]) {
                    matrix[i][j] = 0;
                }
            }
        }
    }
};


int main() {
    vector<vector<int>> matrix = {{1,1,1}, {1,0,1}, {1,1,1}};

    Solution s;
    s.setZeroes(matrix);

    cout<<"The modified matrix is = "<<endl;
    for(int i = 0; i < matrix.size(); i++) {
        for(int j = 0; j < matrix[0].size(); j++) {
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}