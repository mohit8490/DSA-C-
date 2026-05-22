#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main(){

//******************************************************************************************************************************************************************
//***************************************************************************************************************************************************************
//************************************************  LEETCODE 443.  COMPRESSION OF STRING  *********************************************************************************************************************
//******************************************************************************************************************************************************************
//******************************************************************************************************************************************************************


	
	vector<char> chars = {'a','a','b','b','b','c','c','c','c'};
	int n = chars.size();
	
	int idx = 0;  //ye wo index he jis par hum value change karenge
	
	for(int i = 0; i < n; i++){
		
		char ch = chars[i];   //  at initial char ki  value defined
		int count = 0;
		
		while(i < n && chars[i] == ch){   //   chars[i] == ch   means jab tak same value rahegi    orrrr   i < n   means i ki value n se less than rahegi
			count++;   // same value ka count print hoga
			i++;   // or jab same value nahi aayegi tab i++ means agle char par chala jayega
		}
		
		if(count == 1){  // jab count ki value 1 hogi tab hum   a   print karenge   na ki  a1
			chars[idx] = ch;     // tab chars[idx] ki value ko ch ke equal kar denge. means chars ki idx par hum current ch ki value ko hum store kara denge
			idx++;           // or idx ++
		} else{
			chars[idx] = ch;     //  chars[idx] ki value ko ch ke equal kar denge. means chars ki idx par hum current ch ki value ko hum store kara denge
			idx++; 
			string str = to_string(count);  // hame ch ke sath sath count ki vlaue ko bhi store karana hota he. so to do this we 1st convert count into string by using built-in fnf
			for(char digit : str){           // string me convert karne ke bad har digit ko nikal lenge
				chars[idx] = digit;   // or hum hum idx value par wo digit print karwa denge
				idx++;
			}
		}
		i--;       // this is for when we go to dissimilar value tab hame pahle ek index- karna padega. kyuki ham pahle se hi us index par pahuch chuke honge
	}
	chars.resize(idx);        // after changing the value . the size of aaray is minimized so to minimize it we use built-in fnf w.r.t to idx index
	
	
	for (char ch : chars) {
        cout << ch;
    }
	
	return 0;
}