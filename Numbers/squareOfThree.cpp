#include<iostream>
#include<cmath>
using namespace std;


//********************************************************************************************************************************************* */
//******************************************  LEETCODE (231) (EASY) (square of two or not)  *********************************************************** */
//********************************************************************************************************************************************* */ 

// *********************** if we want to check any no. square we judt need to change that no. in place of 3. ex for 7 we want to check the n % 7 == 0 and n = n / 7
void isSquareOfThree(int n){
    int temp = n;
    while(n % 3 == 0){
        n = n / 3;
    }
    if(n == 1){
        cout<<"Yes, "<<temp<<" is a square of 3"<<endl;
    }else{
        cout<<"No, "<<temp<<" is not a square of 3"<<endl;
    }
    
}


// perfect square:----------------
void isPerfectSquare(int n){
    if(n < 0) {
        cout << n << " is not a perfect square." << endl;
        return;
    }
    int root = sqrt(n);
    if(root * root == n)
        cout << n << " is a perfect square." << endl;
    else
        cout << n << " is not a perfect square." << endl;
}


// -------->  perfect cube
void isPerfectCube(int n){
    if(n < 0) {
        cout << n << " is not a perfect cube." << endl;
        return;
    }
    int root = cbrt(n);
    if(root * root * root == n)
        cout << n << " is a perfect cube." << endl;
    else
        cout << n << " is not a perfect cube." << endl;
}



int main(){

    int n;
    cout<<"Enter the number = ";
    cin>>n;

    isSquareOfThree(n);
    isPerfectSquare(n);
    isPerfectCube(n);
    return 0;
}