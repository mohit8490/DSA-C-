#include<iostream>
#include<string>
#include<algorithm>
#include<vector>
using namespace std;


//***********************************************************************************************************************
//*******************************************  LEETCODE (415).(easy)  add two string ****************************************************************************
//***********************************************************************************************************************


// 415 add strings
string add(string num1, string num2, int n1, int n2){
    string ans;
    int carry = 0, sum;
    int i = n1 - 1, j = n2 - 1;

    // Step 1: add digits of both numbers
    while(i >= 0 && j >= 0){
        // num1[i] - '0';   converting char to int
        sum = (num1[i] - '0') + (num2[j] - '0') + carry;
        carry = sum / 10;
        char c = sum % 10 + '0';   // converting int to char
        ans += c;
        i--;
        j--;
    }

    // Step 2: remaining digits of num1
    while(i >= 0){
        sum = (num1[i] - '0') + carry;
        carry = sum / 10;
        char c = sum % 10 + '0';
        ans += c;
        i--;
    }

    // Step 3: last carry
    if(carry){
        ans += carry + '0';
    }

    reverse(ans.begin(), ans.end());
    return ans;
}


void check(string num1, string num2, int n1, int n2){
    if(num1.size() >= num2.size()){
        cout<<"sum = "<<add(num1, num2, n1, n2)<<endl;
    }
    else{
        cout<<"sum = "<<add(num2, num1, n2, n1)<<endl;   // it will also work if we pass num2 first and then num1.
    }
}



int main(){

    string num1 = "111";
    string num2 = "1235484646";
    int n1 = num1.size();
    int n2 = num2.size();
    check(num1, num2, n1, n2);
    check(num2, num1, n2, n1);   // it will also work if we pass num2 first and then num1.


    return 0;
}