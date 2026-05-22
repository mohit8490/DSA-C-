#include <iostream>
using namespace std;



// ********************************************************************************
//                          LeetCode(50)(medium)(pow(x.n))(array & vector)
// ********************************************************************************



void power(int x, int n) {
    if (n == 0) {
        cout << "The answer of " << x << "^0 is = 1" << endl;
        return;
    }
    if (x == 0) {
        cout << "The answer of 0^" << n << " is = 0" << endl;
        return;
    }
    if (x == -1) {
        cout << "The answer of -1^" << n << " is = " << (n % 2 == 0 ? 1 : -1) << endl;
        return;
    }

    

    int exp = n;
    double result = 1;
    double base = x;

    if (n < 0) {
        n = -n;
    }
    

    while (n > 0) {
        if (n % 2 == 1) {      // if exponent is odd
            result *= base;
        }
        base = base * base;            // square the base
        n /= 2;                // halve the exponent
    }
    if (exp < 0) {
        result = 1.0 / result; // for negative powers
    }

    cout << "The answer of " << x << "^" << exp << " is = " << result << endl;
}

int main() {
    int n, m;
    cout << "Enter the number = ";
    cin >> n;
    cout << "Enter the power = ";
    cin >> m;
    power(n, m);

    return 0;
}
