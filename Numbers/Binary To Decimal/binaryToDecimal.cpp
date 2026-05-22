#include<iostream>
#include<vector>
using namespace std;



int binaryToDecimal(int n) {
    if (n == 0) {
        return 0;
    }
    int temp = n;
    int ans = 0;
    int pow = 1;
    while (n > 0) {

        int rem = n % 10;
        ans += rem * pow;
        n /= 10;
        pow *= 2;
    }
    return ans;
}



int main(){

    int n;
    cout<<"Enter binary number = ";
    cin>>n;

    cout<<"Decimal form of "<<n<<" = "<<binaryToDecimal(n)<<endl;


    return 0;
}