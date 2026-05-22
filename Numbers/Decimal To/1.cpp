#include<iostream>
#include<vector>
using namespace std;


int decimalToBinary(int n) {
    if (n == 0) {
        return 0;
    }
    int temp = n;
    int ans = 0;
    int pow = 1;
    while (n > 0) {
        
        int rem = n % 2;
        ans += rem * pow;
        n /= 2;
        pow *= 10;
    }
    return ans;
}

int decimalToOctal(int n) {
    if (n == 0) {
        return 0;
    }
    int temp = n;
    int ans = 0;
    int pow = 1;
    while (n > 0) {
        
        int rem = n % 8;
        ans += rem * pow;
        n /= 8;
        pow *= 10;
    }
    return ans;
}
string decimalToHexadecimal(int n) {
    if (n == 0) {
        return "0";
    }

    string ans = "";

    while (n > 0) {
        int rem = n % 16;

        if (rem < 10) {
            ans = char(rem + '0') + ans;
        } else {
            ans = char(rem - 10 + 'A') + ans;
        }

        n /= 16;
    }
    return ans;
}


int hexadecimalToDecimal(string s) {
    int ans = 0;
    int pow = 1;

    for (int i = s.length() - 1; i >= 0; i--) {
        char ch = s[i];
        int value;

        if (ch >= '0' && ch <= '9') {
            value = ch - '0';
        } else {
            value = ch - 'A' + 10;
        }

        ans += value * pow;
        pow *= 16;
    }
    return ans;
}

int main(){

    int n;
    cout<<"Enter decimal number = ";
    cin>>n;

    cout<<"Binary form of "<<n<<" = "<<decimalToBinary(n)<<endl;


    return 0;
}