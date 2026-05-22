#include<iostream>
#include<string>
#include<algorithm>
#include<vector>
using namespace std;


// Code Goal:
// Replace all vowels in a string with '#'
// Collect them in frequency arrays (lower for small vowels, upper for caps)
// Rebuild sorted vowels into ans
// Put vowels back in the original positions in sorted order.

// Example 1: s = "leetcode"
// 👉 Input: "leetcode"
// n = 8

// Step 1: Scan string, mark vowels as # and count them
// 'l' → consonant → unchanged
// 'e' → vowel → lower['e'-'a']++ → s = "l#etcode"
// 'e' → vowel → s = "l##tc#de"
// 't' → consonant
// 'c' → consonant
// 'o' → vowel → s = "l##tc##e"
// 'd' → consonant
// 'e' → vowel → s = "l##tc## #"
// At this point:
// lower['a']=0, lower['e']=3, lower['i']=0, lower['o']=1, lower['u']=0
// upper[] is all zeros.

// Step 2: Build ans from upper vowels
// No uppercase vowels, so skip.

// Step 3: Build ans from lowercase vowels
// Iterate i=0..25
// At i=4 → 'a'+4 = 'e', count=3 → add "eee"
// At i=14 → 'o', count=1 → add "o"
// So ans = "eeeo"

// Step 4: Replace # in s with characters from ans
// s = "l##tc## #"
// ans = "eeeo"
// First # → 'e' → "le#tc## #"
// Second # → 'e' → "lee tc## #"
// Third # → 'e' → "lee tc e# #"
// Fourth # → 'o' → "lee tc e o"

// Final string:
// 👉 "leeotcde"
// Output:
// The string after sorted vowel = leeotcde
// Example 2: s1 = "lEetcOde"
// 👉 Input: "lEetcOde"
// n = 8

// Step 1: Scan & mark vowels
// 'l' → consonant
// 'E' → uppercase vowel → upper['E'-'A']++ → s1="l#etc#d#"
// 'e' → lowercase vowel → lower['e']++
// 't' → consonant
// 'c' → consonant
// 'O' → uppercase vowel → upper['O']++
// 'd' → consonant
// 'e' → lowercase vowel → lower['e']++
// So:
// upper['E']=1, upper['O']=1
// lower['e']=2
// s1="l#etc#d#"
// Step 2: Build ans from uppercase vowels
// ⚠ Bug here:
// You wrote:
// char c = 'a' + i;   // should be 'A' + i
// So uppercase vowels are mistakenly added as lowercase.
// → 'E' becomes 'e'
// → 'O' becomes 'o'
// So from uppercase: "eo"
// Step 3: Build ans from lowercase vowels
// 'e' count=2 → "ee"
// So ans = "eoee"
// Step 4: Replace # in s1
// s1 = "l#etc#d#"
// ans = "eoee"
// First # → 'e' → "leetc#d#"
// Second # → 'o' → "leotc#d#"
// Third # → 'e' → "leotced#"
// Fourth # → 'e' → "leotcede"
// Output:
// The string after sorted vowel = leotcede


//***********************************************************************************************************************
//*******************************************  LEETCODE 2785. (easy)  sort the vowels in string ****************************************************************************
//***********************************************************************************************************************




void sortvowel(string s, int n){

    vector<int> lower(26,0);
    vector<int> upper (26,0);
    string ans;
    for(int i = 0; i < n; i++){
        if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u'){
            lower[s[i]-'a']++;
            s[i] = '#';
        }
        else if(s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U'){
            upper[s[i]-'A']++;
            s[i] = '#';
        }   
    }
    for(int i = 0; i < 26; i++){
        char c = 'A' + i;  // this means 'A'+0 = 'A', 'A'+1='B', 'A'+2='C'...
        while(upper[i]){
            ans += c;
            upper[i]--;
        }
    }
    for(int i = 0; i < 26; i++){
        char c = 'a' + i;  // this means 'a'+0 = 'a', 'a'+1='b', 'a'+2='c'...
        while(lower[i]){     // it is because it ensures that if count is more than 1, we add that vowel multiple times.
            ans += c;
            lower[i]--;    // and last we decrease the count to avoid infinite loop.
        }
    }
    int i = 0;
    int j = 0;
    while(i < n){
        if(s[i] == '#'){
            s[i] = ans[j];
            j++;
        }
        i++;
    }
    cout<<"The string after sorted vowel = "<<s<<endl;
}




int main(){


    string s = "leetcode";
    string s1 = "lEetcOde";
    int n = s.size();
    sortvowel(s,n);
    sortvowel(s1,n);
    return 0;
}
// How to Participate:
// Following the steps below will help students participate in Mockvita:
// 1. Register for TCS CodeVita Season 13 on https://codevita.tcsapps.com/ (for registration).
// 2. Complete your profile till 100% (Year of Passing, Nearest TCS location, College name, Ph. No.) if you've registered but haven't completed it.
// 3. Log in to your CodeVita account with your username/email and use the OTP generated via Microsoft/Google Authenticator.
// 4. Start your contest by accepting the T&C and clicking on the start contest button below the guidelines section.