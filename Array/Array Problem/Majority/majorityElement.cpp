#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
using namespace std;


// ********************************************************************************
//                          LeetCode(169)(easy)(majorityElement)(array & vector)
// ********************************************************************************


// 1.   Basic
//***************************************************************** */

void majorityElement_1(vector<int>& arr, int n){
    int result;
    bool check = false;
    for(int i = 0; i < n; i++){
        int count = 0;
        for(int j = i + 1; j < n; j++){
            if(arr[i] == arr[j]){
                count++;
            }
        }
        if(count > n/2){
            check = true;
            result = arr[i];
        }
    }
    if(check){
        cout << "The majority element is = " << result << endl;
    }else{
        cout << "No majority element is present in the array" << endl;
    }
}




// 2.    optimize 
//***************************************************************** */

void majorityElement_2(vector<int>& arr, int n){

    sort(arr.begin(), arr.end()); 
    int result = arr[0];
    int count = 1;
    bool check = false;

    for(int i = 1; i < n; i++){
        if(arr[i] == arr[i - 1]){
                count++;
        }else {
            count = 1;      // ✅ reset when new element starts
        }

        if(count > n/2){
            check = true;
            result = arr[i];
            break;
        }
    }
    if(check){
        cout << "The majority element is = " << result << endl;
    }else{
        cout << "No majority element is present in the array" << endl;
    }
}



// 3.   most optimize (booyer-moore voting algorithum)
//***************************************************************** */


int majorityElement_3(vector<int>& arr, int n){
	int freq = 0;    // hamne st me freq ko initialization  0  kiya he
	int ans = 0 ;      // hamne st me ans ko initialization  0  kiya he
	for(int i = 0; i<n; i++){
		if(freq == 0){   // agar freq 0 hua tab hum us element ko hi apna ans man lenge
			ans = arr[i];
		}
		if(ans == arr[i]){       //  agar ans hamara vahi element hua tab hum freq ko ++ ka denge
			freq++;
		}
		else{      // nahi to freq--
			freq--;
		}
	}
	cout << "The majority element is = " << ans << endl;
};


int main(){

    vector<int> arr = {1,1,2,2,1,5,1,1,1,1};
    int n = arr.size();

    majorityElement_1(arr,n);
    majorityElement_2(arr,n);
    majorityElement_3(arr,n);

    return 0;
}