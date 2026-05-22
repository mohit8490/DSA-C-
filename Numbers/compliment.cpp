#include<iostream>
#include<vector>
using namespace std;


//********************************************************************************************************************************************* */
//******************************************  LEETCODE (1009) (EASY) (COMPLIMENT OF BINARY OF DECIMAL)  *********************************************************** */
//********************************************************************************************************************************************* */ 

int compliment(int n){
    int m = n;
    int mask = 0;
    while( m != 0){
        mask = (mask << 1) | 1;
        m = m >> 1;
    }
    int ans = (~n) & mask;
    return ans;
}


int main(){

    int n;
    cout<<"Enter the number = ";
    cin>>n;

    cout<<"The Compliment of "<<n<<" = "<<compliment(n)<<endl;



    return 0;
}