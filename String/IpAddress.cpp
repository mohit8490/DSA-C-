#include<iostream>
#include<string>
#include<vector>
using namespace std;


//  Ip address =>    255.100.25.60     ->     255[.]100[.]25[.]60

//***********************************************************************************************************************
//*******************************************  LEETCODE 1108.  defaning an IP address ****************************************************************************
//***********************************************************************************************************************

void ipAddress(string s, int n){
    string ans;
    for(int i = 0; i < n; i++){
        if(s[i] == '.'){        // here we don't do "." instead of '.' because it is only one character
           ans += "[.]";
        }else{
            ans += s[i];
        }
    }
    cout<<ans<<endl;

}



int main(){

    string s = "255.100.25.60";
    int n = s.size();
    ipAddress(s,n);

    return 0;
}