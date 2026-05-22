#include<iostream>
#include<string>
#include<vector>
using namespace std;


// s = "is2 sentence4 This1 a3"
// n = 22
// Variables at start
// ans[10] = { "", "", "", "", "", "", "", "", "", "" }
// count = 0
// temp = ""

// 🔄 Loop execution
// i = 0 → 'i'
// not space → temp = "i"

// i = 1 → 's'
// not space → temp = "is"

// i = 2 → '2'
// not space → temp = "is2"

// i = 3 → ' '
// space → process word
// pos = '2' - '0' = 2
// remove last char → temp = "is"
// ans[1] = "is" ✅ (index 1 because pos–1)
// count = 1, temp = ""

// i = 4..12 → "sentence4"
// after loop → temp = "sentence4"

// i = 13 → ' '
// space → process word
// pos = '4' - '0' = 4
// temp = "sentence"
// ans[3] = "sentence" ✅
// count = 2, temp = ""

// i = 14..18 → "This1"
// after loop → temp = "This1"
// i = 19 → ' '
// space → process word
// pos = '1' - '0' = 1
// temp = "This"
// ans[0] = "This" ✅
// count = 3, temp = ""

// i = 20..21 → "a3"
// loop ends with temp = "a3"
// 🔄 After loop → handle last word
// temp = "a3" not empty
// pos = '3' - '0' = 3
// remove → temp = "a"
// ans[2] = "a" ✅
// count = 4

// ✅ Now ans array
// matlab
// Copy code
// ans[0] = "This"
// ans[1] = "is"
// ans[2] = "a"
// ans[3] = "sentence"




//***********************************************************************************************************************
//*******************************************  LEETCODE 1859. (easy)  sort the sentence ****************************************************************************
//***********************************************************************************************************************


void sortTheSentence(string  s, int n){
    vector<string> ans(10);
    int count = 0;
    string temp = "";

    for(int i = 0; i < n; i++){
        if(s[i] == ' '){
            int pos = temp[temp.size() - 1] - '0';
            temp.pop_back();
            ans[pos - 1] = temp;
            temp = "";
            count++;
        }else{
            temp += s[i];
        }
    }

    // ✅ last word handle karo
    if(!temp.empty()){
        int pos = temp[temp.size() - 1] - '0';
        temp.pop_back();
        ans[pos - 1] = temp;
        count++;
    }

    temp = "";   // ✅ reset before final join

    for(int i = 0; i < count; i++){
        temp += ans[i];
        temp += " ";
    }
    temp.pop_back();

    cout<<"Our Rearrange sentence  are = "<<temp<<endl;
}

int main(){
    string s = "is2 sentence4 This1 a3";
    int n = s.size();
    sortTheSentence(s,n);
    return 0;
}
