#include<iostream>
#include<string>
using namespace std;

int main(){


	
	
//***********************************************************************************************************************
//*******************************************  LEETCODE 1910.(medium)  (remove all the occurence of a substring)   ****************************************************************************
//***********************************************************************************************************************

// st.find(substring) = agar main string ke andar substring exist karta he to ye hame us substring ka starting index deta he.
// st.erase(st_index,end_ind) =  here we pass the starting or ending index of our substring for erase from main string.
// here starting index = st.find(substring)
// ending index = substring.length()
// st.find(substring) < st.length()  = this is used for check substring that we need to find in main string. they are present or not in main string.
// ex- string = abcabcreabcde
// substring = abctu . here it is not found in string


	string st;
	cout<<"Enter the string = ";
	cin>>st;
	
	string substring;
	cout<<"Enter the substring = ";
	cin>>substring;
	
	while(st.length() > 0 && st.find(substring) < st.length()){
		st.erase(st.find(substring), substring.length());
	}
	cout<<st;
	
	return 0;
}