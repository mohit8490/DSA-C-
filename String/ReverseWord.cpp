#include<iostream>
#include<string>
using namespace std;

int main(){


//**************************************************************************************************************************
//************************************************  LEETCODE 151 .  reverse the word of an string  *************************************************************	
//**************************************************************************************************************************************************

	
	string s = "my name is mohit choudhary";
    int n = s.length();
    string ans = "";
    
    int st = 0, end = s.length() - 1;  // this is for reverse  string
    while(st < end){
    	swap(s[st], s[end]);             // orr       //	reverse(s.begin(), s.end());
    	st++;
    	end--;
	}                        // ans = yrahduohc tihom si eman ym
	
	
	for(int i = 0; i < n; i++){        // loop in reverse string
		string word = "";           // one empty string for storing the individual word from string
		
		// teke out the individual word from reversed string
	    while(i < n && s[i] != ' '){      //s[i] ki value space agar aa jayegi (ek individual word aa jayega) tab tak loop chalega
		    word = word + s[i];   // so word ke andar ek individual word from string me add kar denge
		    i++;	    
	    }                           // ans = yrahduohc,
		                           //        tihom
								   //        si                picking individual word from string
								   //        eman
								   //        ym
	    
	    
	    // this is for reverse individual word
	    int st1 = 0, end1 = word.length() - 1;         
        while(st1 < end1){
    	    swap(word[st1], word[end1]);
    	    st1++;
    	    end1--;
    	}                               // // ans = yrahduohc = choudhary;
                                        	//      tihom =  mohit;
                                        	//      si    =  is
                                        	//      eman  =  name
                                        	//      ym    =  my
    	
	    if(word.length() > 0){
		    ans = ans + " " + word;  // for adding space b/w the words   and add all individual word
	    }
	}                          // ans = _choudhary_mohit_is_name_my
	
	cout<<ans.substr(1)<<endl;    //means removing the space at starting of string and remove extra space b/w the word . so we satrt substring from index 1.
	                             //  ans  =  choudhary_mohit_is_name_my
	
	
	return 0;
}