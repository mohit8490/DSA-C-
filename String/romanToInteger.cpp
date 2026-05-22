#include<iostream>
#include<vector>
using namespace std;



/********************************************************************************************************************************************* */
//******************************************  LEETCODE (13) (EASY) (roman to integer)  *********************************************************** */
//********************************************************************************************************************************************* */ 
    


int nums(char c){
    if(c == 'I' || c == 'i') return 1;
    if(c == 'V' || c == 'v') return 5;
    if(c == 'X' || c == 'x') return 10;
    if(c == 'L' || c == 'l') return 50;
    if(c == 'C' || c == 'c') return 100;
    if(c == 'D' || c == 'd') return 500;
    if(c == 'M' || c == 'm') return 1000;
}

int romanToInteger(string s) {
    vector<int> values = {1000,900,500,400,100,90,50,40,10,9,5,4,1};
    // vector<string> letters = {"M","CM","D","CD","C","XC","L","XL","X","IX","V","IV","I"};
    
    int n = 0;
    int i = 0;
    while(i < s.length()-1){                // -1 because the last roman value can't compare with next value
        if(nums(s[i]) < nums(s[i + 1])){    // nums is a fnf which convert char into interger .so that we can compare the roman value in form of integer.
            n -= nums(s[i]);              /// agar current roman value chota he hamare agle value se tab hum current number me se minus kar denge
        }else{
            n += nums(s[i]);               // agr current value = or > rahi to hum  current no. me plus kar denge
        }
        i++;
    }
    n += nums(s[s.length() - 1]);          // here we add a last roman value. because the last roman value cant't compare with next value. 
    return n;
}



int main(){

    string n;
    cout<<"Enter roman number = ";
    cin>>n;

    cout<<"Integer form of "<<n<<" = "<<romanToInteger(n)<<endl;


    return 0;
}