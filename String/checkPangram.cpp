#include<iostream>
#include<string>
#include<vector>
using namespace std;

//***********************************************************************************************************************
//*******************************************  LEETCODE 1832.  check string is pangram or not ****************************************************************************
//***********************************************************************************************************************


void pangram(string s, int n){
    vector<bool> a(26, 0);
    int idx1;
    for(int i = 0; i < n; i++){
        if(s[i] >= 'a' && s[i] <= 'z'){   // ✅ only process lowercase letters
            idx1 = s[i] - 'a';
            a[idx1] = 1;
        }
    }

    for(int i = 0; i < 26; i++){
        if(a[i] == 0){
            cout<<"It is not a pangram"<<endl;
            return;   
        }
    }
    cout<<"It is a pangram"<<endl;
}

int main(){
    string s = "the quick brown fox jumps over the lazy dog"; // ✅ fixed typo
    int n = s.size();
    pangram(s, n);
    return 0;
}
