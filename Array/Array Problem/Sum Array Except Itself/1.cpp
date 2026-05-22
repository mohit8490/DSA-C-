#include<iostream>
#include <vector> 
using namespace std;


//*************************************************************************************************************************************
//****************************************  LEETCODE (238).(medium)  (product of array except self) (vector & array)   ****************************************************************
//*********************************************************************************************************************

// means = vector me jis no. ko ans vector me likhna he to = us main vector ki us index ko chodkar sari index ka sum hi us no. ka ans vector me hoga 

//  ex - main vector = [1,2,3,4]

// for 1 = 2 + 3 + 4  = 9
// for 2 = 1 + 3 + 4  = 8
// for 3 = 1 + 2 + 4  = 7
// for 4 = 1 + 2 + 3  = 6

// so, ans vector = [9, 8, 7, 6]








// 1. &&&&&&&&&&&&&&&&&&&&&&&&&         time complexity  with  0(n^2)

vector<int> summation_1(vector<int>& array){
	int n = array.size();
	vector<int> ans(n, 0);          // n is size of ans vector  and 0 is the initializer of ans vector
	
	for(int i = 0; i<n; i++){	
		for(int j = 0; j<n; j++){
			if(i != j){
				ans[i] = ans[i] + array[j];
			}
		}
   }
   return ans;
}




// 2. &&&&&&&&&&&&&&&&&&&&&&&&&         time complexity  with  0(n)  and space   0(n)

vector<int> summation_2(vector<int>& array){
	int n = array.size();
	vector<int> ans(n, 0);
	vector<int> prefix(n, 0);
	vector<int> suffix(n, 0);
	
	//prefix
	for(int i = 1; i<n; i++){
		prefix[i] = prefix[i - 1] + array[i - 1];  // jis no. ka prefix nikalna ho us no. ke pahle waale no. ka prefix + jis no. ka prefix nikalna he us no. ke pahle wala no.
	}
	
	//suffix
	for(int i = n - 2; i>=0; i--){
		suffix[i] = suffix[i + 1] + array[i + 1];  // jis no. ka suffix nikalna ho us no. ke agle waale no. ka suffix  +  jis no. ka suffix nikalna he us no. ke agle wala no.
	}
	
	//ans
	for(int i = 0; i<n; i++){               
		ans[i] = suffix[i] + prefix[i];
	}
	
	return ans;
} 



// 3. &&&&&&&&&&&&&&&&&&&&&&&&&         time complexity  with  0(n)  and space   0(1)

vector<int> summation_3(vector<int>& array){
	int n = array.size();
	vector<int> ans(n, 0);

	//prefix
	for(int i = 1; i<n; i++){
		ans[i] = ans[i - 1] + array[i - 1];    //yaha par ham ans me . purane wale ka prefix  summation current no. ke pahle wala no.(because we don't need to sum by current no.)
	}
	
	//suffix
    int suffix = 0;
	for(int i = n - 2; i>=0; i--){
		suffix += array[i + 1];       // yaha par hamne suffix ko 1 se initialize kar diya he. or direct me ans me summation karne ki vajaye hum suffix variable me summation karenge. or suffix = purane wale no. ka suffix + current wale no. ka agla no.(because we don't need to summation by current no.)
	    ans[i] += suffix;
    }
	return ans;
} 



int main(){
	
	vector<int>array = {1,2,3,4};
    vector<int>summations_1 = summation_1(array); 
    vector<int>summations_2 = summation_2(array); 
    vector<int>summations_3 = summation_3(array); 
    cout<<endl;
    for(int value : summations_1){
		cout<<value<<" ";
	}
    cout<<endl;
    for(int value : summations_2){
		cout<<value<<" ";
	}
    cout<<endl;
    for(int value : summations_3){
		cout<<value<<" ";
	}
	
	return 0;
}



