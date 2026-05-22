#include<iostream>
#include<vector>
using namespace std;



/********************************************************************************************************************************************* */
//******************************************  LEETCODE (12) (EASY) (Interger to roman)  *********************************************************** */
//********************************************************************************************************************************************* */ 

string integerToRoman(int n) {
    vector<int> values = {1000,900,500,400,100,90,50,40,10,9,5,4,1};
    vector<string> letters = {"M","CM","D","CD","C","XC","L","XL","X","IX","V","IV","I"};
    
    string roman = "";
    int i = 0;
    
    while(n > 0){
        if(n >= values[i]){
            n -= values[i];
            roman += letters[i];
        } else {
            i++;
        }
    }
    return roman;
}



int main(){
    int n;
    cout<<"Enter the number = ";
    cin>>n;

    cout<<"The roman form of "<<n<<" = "<<integerToRoman(n)<<endl;

    return 0;
}