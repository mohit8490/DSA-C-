#include<iostream>
#include<vector>
#include<climits>
#include<unordered_map>
using namespace std;


// ********************************************************************************************************************************************************
// ********************** LEETCODE (76) (hard) Minimum Size Of SubString Such That All Element OF Other String Are Present **********************
// *********************************************************************************************************************************************************************



// for finding the minimum size of substring such that all element of other string are present we can use sliding window technique. we can maintain a window and keep expanding it until we find all character of s2 in current window. once we find all character of s2 in current window then we try to minimize the window size by increasing the start pointer.so that we can get the minimum size of substring such that all element of other string are present.
int minSize(string s1, string s2){
    int size = INT_MAX;
    int st = 0, end = 0;
    int total = s2.size();
    unordered_map<char, int> m;

    for(int i = 0; i < s2.size(); i++){  // assigning frequency of each character of s2 in map. initially
        m[s2[i]]++;
    }


    while(end < s1.size()){                   // loop stopping condition.
        if(m.find(s1[end]) != m.end()){       // if current character of s1 is present then
            m[s1[end]]--;                     // decrease the frequency of that character in map.
            if(m[s1[end]] >= 0){              // if frequency after decreasing is greater than or equal to 0 then 
                total--;                      // decrease the total count of character to be found.
            }
        }

        while(total == 0){        // if total is 0 (means all character of s2 are present in current window) then we try to minimize the window size by increasing the start pointer.so that we can get the minimum size of substring such that all element of other string are present.
            size = min(size, end - st + 1);   // finding the minimum size of substring such that all element of other string are present.
            if(m.find(s1[st]) != m.end()){    // if current character of s1 is present in map then
                m[s1[st]]++;                  // increase the frequency of that character in map because we are going to remove that character from current window by increasing the start pointer.
                if(m[s1[st]] > 0){            // if frequency after increasing is greater than 0 then it means we are going to lose that character from current window so we need to increase the total count of character to be found.
                    total++; 
                }
            }
            st++;                             // increasing the start pointer to minimize the window size.
        }

        end++;                                // increasing the end pointer to expand the window size.

    }
    return size == INT_MAX ? 0 : size;
}



// for finding the substring of minimum sizesuch that all element of other string are present we can use sliding window technique. we can maintain a window and keep expanding it until we find all character of s2 in current window. once we find all character of s2 in current window then we try to minimize the window size by increasing the start pointer.so that we can get the minimum size of substring such that all element of other string are present.
string minSubstring(string s1, string s2){
    int size = INT_MAX;
    int st = 0, end = 0;
    int total = s2.size();
    int startIndex = -1;   // added
    unordered_map<char, int> m;

    for(int i = 0; i < s2.size(); i++){
        m[s2[i]]++;
    }

    while(end < s1.size()){

        if(m.find(s1[end]) != m.end()){
            m[s1[end]]--;
            if(m[s1[end]] >= 0){
                total--;
            }
        }

        while(total == 0){

            if(end - st + 1 < size){      // modified part
                size = end - st + 1;
                startIndex = st;
            }

            if(m.find(s1[st]) != m.end()){
                m[s1[st]]++;
                if(m[s1[st]] > 0){
                    total++;
                }
            }
            st++;
        }

        end++;
    }
    if(startIndex == -1)
        return "";

    string result = "";
    for(int i = startIndex; i < startIndex + size; i++){
        result += s1[i];
    }
    return result;
}




int main(){

    string s1 = "ADOBECODEBANC";
    string s2 = "ABC";

    int size = minSize(s1, s2);
    cout << "Minimum size of substring such that all element of other string are present is " << size << endl;

    string result = minSubstring(s1, s2);
    cout << "Minimum size substring such that all element of other string are present is " << result << endl;

    return 0;
}