#include<iostream>
#include<vector>
#include <unordered_set>
using namespace std;

//***********************************************************************************************************************************************
//***********************************************************************************************************************************************
//****************************************************   LEETCODE. 2965      FIND REPEATED AND MISSING VALUE IN MATRIX  *******************************************************************************************
//***********************************************************************************************************************************************
//***********************************************************************************************************************************************



int main(){
	
	int grid[3][3] = {{1, 2, 3}, {4, 9, 6}, {7, 8, 9}};
	int n = 3;
	
	unordered_set<int> s;      // unordered_set is used to find repeated value which actually does not exist
	vector<int> ans;
	int a,b;            // a = repeated value   and    b = missing value
	
	int expected_sum = 0;            // ideal sum itna hona chahiye of all element of matrx  formula = ((n*n) * (n*n + 1) ) / 2;
	int actual_sum = 0;
	
	for(int i = 0; i < n; i++){
		for(int j = 0; j < n; j++){
			
			actual_sum = actual_sum + grid[i][j];
			
			if(s.find(grid[i][j]) != s.end()){
				a = grid[i][j];
				ans.push_back(a);
			}
			s.insert(grid[i][j]);   // as we know unordered_set is have no element actually but after finding the repeated value this value is insert in set
		}
	}
	
	expected_sum = ((n*n) * (n*n + 1) ) / 2;
	
	b = expected_sum + a - actual_sum;
	ans.push_back(b);
	
	cout << "Duplicate number: " << ans[0] << endl;
    cout << "Missing number: " << ans[1] << endl;
	
	return 0;
}