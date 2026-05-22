#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
using namespace std;


// subarray is continuous part of the array

// ex = array = {1, 2, 3, 4, 5}
//   subarrays are   (1.)    1, 2, 2, 3 ,4 ,5
//                   (2.)    12, 23, 34, 45
//                   (3.)    123, 234, 345
//                   (4.)    1234, 2345
//                   (5.)    12345
	
//  formula of total no. of subarrays   =  n*(n+1)/2
	
//  subarray has one starting point and one ending point  ******************************************************************** 
//  ex- one subarray which start with index 0 and end with index 0 als. means this subarray has only one number   &&&&&&&&&&&&&&&&&&&&&&&&&&&&

//              START                           END            Subarray
//                0                         0, 1, 2, 3, 4   =  0,01,02,03,04       // this is the index no.
//                1                         1, 2, 3, 4      =  1,12,23,34
//                2                         2, 3, 4         =  2,23,34
//                3                         3, 4            =  3,34
//	              4                         4               =  4


void subArray(int arr[], int n){
    for(int st = 0; st < n; st++){
        for(int end = st ; end < n; end++){
            for(int i = st; i <= end; i++){
                cout<<arr[i];
            }
            cout<<" ";
        }
        cout<<endl;
    }
}


// ********************************************************************************
//                          LeetCode(53)(medium)(maxSumArray)(array & vector)
// ********************************************************************************



// brute force approach
void maxSubArray(int arr[], int n){
    int maxSum = 0;     //  or maxSum = INT_MIN;
    for(int st = 0; st < n; st++){
        int sum = 0;
        for(int end = st ; end < n; end++){
            sum  = sum + arr[end];
        }
       maxSum = max(maxSum, sum);
    }
    	cout<<"Max sum of the subarray is = "<<maxSum<<endl;
}




// optimised approach  ( Kedane's Algorithum )

//KADANE'S  ALGORITHM  = jab bhi subarrays ka sum -ve atta he to hum us sum ko re-initialize se 0 kar denge.  
//because 0 is max than other any -ve no.s. 
// or humko basically max sum chahiye so we need 0 instead of any -ve number.  


void maxSubArray2(int arr[], int n){
    int maxSum = 0;           //  or maxSum = INT_MIN;
	int sum = 0;                     
    for(int i = 0; i<n; i++){      // loop for picking each number of array                        
    	sum = sum + arr[i];          // current sum me each element ko add karenge  
    	maxSum = max(sum, maxSum);           // maxSumka max sum nikalenge 
	    if (sum < 0){                           // agar maxSum agar less than 0 means -ve aayye tab
	    	sum = 0;                             // maxSum ko reinitialize karke 0 kar denge
		}
	}
	cout<<"Max sum of the subarry using KADANE'S  ALGORITHM = "<<maxSum<<endl;
}

int main(){


    int arr[] = {2, 1, 1, 8, 9, 8, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    subArray(arr,n);
    maxSubArray(arr,n);
    maxSubArray2(arr,n);

    return 0;
}
