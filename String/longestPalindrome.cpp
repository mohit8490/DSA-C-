#include<iostream>
#include<string>
#include<vector>
using namespace std;



//********************************************************************************************************************************************************************
//**************************************  LEETCODE (409) (EASY) (LONGEST PALINDROME)  *************************************************************************************
//********************************************************************************************************************************************************************




//
void longestPalindrome(string s, int n){
    int final = 0;
    vector<int> ans;
    vector<bool> visited(n, false);  // ✅ to avoid double counting

    for(int i = 0; i < n; i++){
        if(visited[i]){
            continue;                // ✅ skip already counted character
        }  
        int count = 0;
        for(int j = 0; j < n; j++){
            if(s[i] == s[j]){
                count++;
                visited[j] = true; // ✅ mark all occurrences
            }
        }
        ans.push_back(count);   // ✅ store frequency once
    }

    bool oddFound = false;
    for(int i = 0; i < ans.size(); i++){
        if(ans[i] % 2 == 0){
            final += ans[i];
        }else{
            final += ans[i] - 1;
            oddFound = true;
        }
    }
    if(oddFound) final += 1;  // ✅ allow one odd in the middle

    cout<<"The size of longest possible palindrome is = "<<final<<endl;
}


//***************************************************************************************************************************
// orrrrrrrrrrrrrrrrrrrr  for both lowerCase and upperCase character   *****************************************
//***************************************************************************************************************************

void longestPalindrome_1(string s, int n){
    int count = 0;
    bool odd = false;
    vector<int> lower(26,0);
    vector<int> upper(26,0);

    // count frequencies
    for(int i = 0; i < n; i++){
        if(s[i] >= 'a' && s[i] <= 'z'){
            lower[s[i] - 'a']++;
        }
        else if(s[i] >= 'A' && s[i] <= 'Z'){
            upper[s[i] - 'A']++;
        }
    }

    // calculate palindrome length
    for(int i = 0; i < 26; i++){
        if(lower[i] % 2 == 0){
            count += lower[i];
        }else{
            count += lower[i] - 1;
            odd = true;
        }
        if(upper[i] % 2 == 0){
            count += upper[i];
        }else{
            count += upper[i] - 1;
            odd = true;
        }
    }

    if(odd){
        count++;
    }

    cout<<"The size of longest possible palindrome is = "<<count<<endl;
}

int main(){
    string s = "abbAcdAca";
    int n = s.size();
    longestPalindrome(s,n);
    longestPalindrome_1(s,n);
    return 0;
}
