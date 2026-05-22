#include<iostream>
#include <vector> 
using namespace std;


//*************************************************************************************************************************************
//****************************************  LEETCODE (11).(medium)  (CONTAINER WITH MOST WATER) (array & vector)  ****************************************************************
//*********************************************************************************************************************






// 1. &&&&&&&&&&&&&&&&&&&&&&&&&         time complexity  with  0(n^2)

int maxWater_1(vector<int>& array,int n){
	int max_water = 0;
	for(int i = 0; i<n; i++){		
		for(int j = i+1; j<n; j++){     // j= i+1  means jo bhi i hoga uska agla number j hoga
			int width = j - i;
			int height = min(array[i], array[j]);      // jo bhi smalest hoga .because smallest wala hi decide karega ki kitna pani container me hoga . agr smallest se jayad pani bhar de tab pani container me se leakage hone lagega
			int current_water = width * height;		       //   container ka area nikal lenge
			max_water = max(max_water, current_water);        // sabse bada wla area ko select karenge
	    }
	}
   return max_water;
}






// 2. &&&&&&&&&&&&&&&&&&&&&&&&&         time complexity  with  0(n)         best approach than upper one 

// we use two pointer approach


int maxWater_2(vector<int>& array, int n){
	int max_water = 0;
	int left_boundary = 0;
	int right_boundary = n - 1;

	while(left_boundary < right_boundary){
		int width = right_boundary - left_boundary;
		int height = min(array[left_boundary], array[right_boundary]);
		int current_water = width * height;
		max_water = max(max_water, current_water);

		if(array[left_boundary] < array[right_boundary]){           // agar lf-pointer Chota he tab lf-pointer ko ++ kar denge because lf-pointer Chota h or chote ko age move karne par agar lf_poiter bada aa jata he tab water jayada store hoga. because water capacity is only depends on smalll height pointr.
			left_boundary++;
		}else{
			right_boundary--;                    
		}
	}
    return max_water;
}



int main(){
	
	vector<int>array = {1,8,6,2,5,4,8,3,7};
    int n = array.size();
	cout<<maxWater_1(array,n)<<endl;    // gives the area ans =  7 * 7 = 49
    cout<<maxWater_2(array,n)<<endl;    // gives the area ans =  7 * 7 = 49
	
	return 0;
}