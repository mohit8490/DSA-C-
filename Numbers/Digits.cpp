#include<iostream>
#include<vector>
using namespace std;



// digit  ---------------->
void sumOfDigits(int n) {
    int sum = 0;
    while (n > 0) {
        int rem = n % 10;
        sum += rem;
        n /= 10;
    }
    cout << "Sum of digits: " << sum << endl;
}

void productOfDigits(int n) {
    int product = 1;
    while (n > 0) {
        int rem = n % 10;
        product *= rem;
        n /= 10;
    }
    cout << "Product of digits: " << product << endl;
}

void countOfDigits(int n) {
    int count = 0;
    while (n > 0) {
        count++;
        n /= 10;
    }
    cout << "Number of digits: " << count << endl;
}

void reverse(int n){
    int rem = n % 10;
   int rev = 0;
   while(n > 0){
       rem = n % 10;
       rev = rev * 10 + rem;
       n = n / 10;
   }
   cout << "Reversed Number: " << rev << endl;
}

void isPalidrome(int n){
   int temp = n;
   int rem = n % 10;
   int rev = 0;
   while(n > 0){
       rem = n % 10;
       rev = rev * 10 + rem;
       n = n / 10;
   }
   if(temp == rev){
       cout << temp << " is a palindrome." << endl;
   }else{
       cout << temp << " is not a palindrome." << endl;
   }
}



int main(){

    int n;
    cout<<"Enter roman number = ";
    cin>>n;

    sumOfDigits(n);
    productOfDigits(n);
    countOfDigits(n);
    reverse(n);
    isPalidrome(n);

    return 0;
}