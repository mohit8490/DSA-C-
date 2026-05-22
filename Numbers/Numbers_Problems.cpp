#include <iostream>
#include<cmath>
#include<vector>
using namespace std;







// 1. Basic Properties of Numbers

// Even / Odd
// Positive / Negative / Zero
// Prime numbers
// Composite numbers
// Factors / Divisors
// Greatest Common Divisor (GCD)
// Least Common Multiple (LCM)





// 2. Number Patterns

// Fibonacci series
// Factorial of a number
// Triangular numbers
// Square numbers / Perfect squares
// Cubes / Perfect cubes
// Sum of digits
// Product of digits






// 3. Number Transformations

// Reverse a number
// Check palindrome number
// Check Armstrong number (n-digit)
// Check narcissistic number
// Sum of digits / product of digits
// Count digits
// Check Harshad / Niven number (divisible by sum of digits)




// 4. Special Numbers

// Strong number (sum of factorials of digits = number)
// Neon number (sum of digits of square = original number)
// Perfect number (sum of proper divisors = number)
// Abundant / Deficient numbers




// 5. Binary / Base Conversion

// Decimal to binary, octal, hexadecimal
// Binary to decimal, octal, hexadecimal
// Count number of 1s in binary
// Check if binary is palindrome




// 6. Sequences & Series

// Arithmetic progression (AP)
// Geometric progression (GP)
// Harmonic series
// Lucas numbers
// Tribonacci series




// 7. Miscellaneous Number Problems

// Sum of prime numbers in a range
// Reverse digits and check prime / palindrome
// Digit swapping / rotation
// Find largest / smallest digit
// Sum of squares / cubes of digits









int sum(int a, int b) {
    return a + b;
}

int even(int a){
    if( a % 2 == 0){
        return 1;
    }
    return 0;
}




// prime ------------->
int isPrime(int a){
    if(a <= 1) return 0;
    for(int i = 2; i*i <= a; i++){
        if(a % i == 0) return 0;
    }
    return 1;
}



int factorial(int a){
    int fact = 1;
    if(a < 0) return -1;
    if(a == 0 || a == 1) return 1;
    for(int i = 1; i <= a; i++){
        fact = fact * i;
    }
    return fact;
}


void isTriangular(int n){     

//     1 → 1 dot

//     3 → 1 + 2 dots

//     6 → 1 + 2 + 3 dots

//     10 → 1 + 2 + 3 + 4 dots
    if(n < 0){
        cout<<"triangular numbers are not defined for negative integers."<<endl;
    }
    for (int i = 1; i <= n; i++) {
        int triangular = i * (i + 1) / 2;  // formula
        cout << "Triangular number for " << i << ": " << triangular << endl;
    }
}





// armstrong -------------->
void isArmstrong(int n) {  //  narcissistic number
    int sum = 0;
    int temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        sum += digit * digit * digit;
        temp /= 10;
    }
    if (sum == n) {
        cout << n << " is an Armstrong number." << endl;
    } else {
        cout << n << " is not an Armstrong number." << endl;
    }
}





// A Harshad number (also called a Niven number) is a number that is divisible by the sum of its digits.
// Example 1: 18
// Sum of digits = 1 + 8 = 9
// 18 ÷ 9 = 2 ✅ → Harshad number

// Example 2: 19
// Sum of digits = 1 + 9 = 10
// 19 ÷ 10 = 1.9 ❌ → Not a Harshad number
void isHarshad(int n){
    int sum = 0,temp;
    while(n > 0){
        int rem = n % 10;
        sum += rem;
        n /= 10;
    }
    if(temp % sum == 0){
        cout << temp << " is a Harshad number." << endl;
    }else{
        cout << temp << " is not a Harshad number." << endl;
    }
}

void fibonacci(int n) {
    int a = 0, b = 1, c;
    if (n == 0) {
        cout << a << " ";
        return;
    }
    if(n == 1){
        cout << b << " ";
    }
    cout << a << " " << b << " ";
    for (int i = 2; i < n; i++) {
        c = a + b;
        cout << c << " ";
        a = b;
        b = c;
    }
    cout << endl;
}


// orrrrrrrrrrrrrrrrrrrrrrrrrrrrrrr 
void fibonacchi2(int n){
    vector<int> arr(n);
    arr[0] = 0;
    arr[1] = 1;

    for(int i = 2; i < n; i++){
        arr[i] = arr[i-1] + arr[i-2]; 
    }
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<", ";
    }
}

int main() {

    int n;
    cout << "Enter a number: ";
    cin >> n;


    // int a = 5, b = 10;
    // cout << "Sum: " << sum(a, b) << endl;
    
    // if(even(n))
    //     cout << n << " is even." << endl;
    // else
    //     cout << n << " is odd." << endl;
    // cout << "The Even Numbers from 0 to " << n << ": ";
    // for(int i = 0; i < n; i++){
    //     if(even(i))
    //         cout << i << " ";
    // }

    // cout << "Factorial of " << n << " is " << factorial(n) << endl;


    // fibonacci(n);
    fibonacchi2(n);

    return 0;
}