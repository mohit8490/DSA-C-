#include <iostream>
#include <string>
#include<algorithm>
#include <vector>
using namespace std;



// GeeksforGeeks → “Factorial of large numbers”
// HackerRank / HackerEarth / CodeChef → sometimes named “Big Factorials” or “Large Factorials”
// LeetCode doesn’t have this exact problem, because it usually deals with int/long long factorial within range, but competitive programming sites do.



// Nice — let’s walk through this line-by-line and do a clear dry run. I’ll explain what the code does, why it works for very large factorials, then do a step-by-step dry run for n = 5 (so you can see digits / carries explicitly).
// What the program does (high level)
// It computes n! (factorial of n) where n! can be too big for normal integer types.
// It stores the factorial as a vector of digits (vector<int> ans) — least significant digit first (little-endian).
// It multiplies the current big number by n, then by n-1, ..., down to 2, updating the digit vector each time.
// Finally it reverses the digit vector to print the number in normal order.
// Key parts of the code (short)
// vector<int> ans(1,1); — start with value 1 stored as [1] (1 digit, LSB first).
// Outer loop while (n > 1) { ... n--; } — multiply the big integer by n, then decrement n.
// Inner for loop multiplies each digit with n and carries the overflow:
// res = ans[i] * n + carry; carry = res / 10; ans[i] = res % 10;
// After the for loop, any remaining carry is added as new digits with ans.push_back(...).
// reverse(ans.begin(), ans.end()); — convert little-endian storage to printing order.
// Print digits in order to show the final factorial.
// Small note: the code declares carry twice (once at function start and again inside the while), which shadows the outer carry. It works but is redundant — you can remove the outer carry declaration.
// Dry run for n = 5 (so we compute 5! = 120)
// We’ll show ans as stored in memory (LSB first). Also show the number that ans represents.
// Initial state before loop:
// n = 5
// ans = [1] → represents 1
// Iteration 1: multiply by n = 5
// size = 1
// i = 0: res = ans[0]*5 + carry = 1*5 + 0 = 5
// carry = res / 10 = 0
// ans[0] = res % 10 = 5
// no leftover carry to push
// After iteration: ans = [5] → represents 5
// decrement n → n = 4
// Iteration 2: multiply by n = 4
// size = 1
// i = 0: res = 5*4 + 0 = 20
// carry = 20 / 10 = 2
// ans[0] = 20 % 10 = 0
// after for, carry = 2, so while(carry):
// ans.push_back(carry % 10) → push 2
// carry = carry / 10 → now carry = 0
// After iteration: ans = [0, 2] → represents 20 (because digits LSB→MSB: 0 + 2*10 = 20)
// decrement n → n = 3
// Iteration 3: multiply by n = 3
// size = 2
// i = 0: res = ans[0]*3 + carry = 0*3 + 0 = 0
// carry = 0, ans[0] = 0
// i = 1: res = ans[1]*3 + carry = 2*3 + 0 = 6
// carry = 0, ans[1] = 6
// no leftover carry
// After iteration: ans = [0, 6] → represents 60
// decrement n → n = 2
// Iteration 4: multiply by n = 2
// size = 2
// i = 0: res = 0*2 + 0 = 0 → carry = 0, ans[0] = 0
// i = 1: res = 6*2 + 0 = 12 → carry = 12 / 10 = 1, ans[1] = 12 % 10 = 2
// after for, carry = 1 → ans.push_back(1) → ans = [0, 2, 1]
// ans = [0,2,1] → represents 120
// decrement n → n = 1 → loop ends (because n > 1 is false)
// After loop:
// ans is [0,2,1] (LSB first).
// We call reverse(ans.begin(), ans.end()); → ans becomes [1,2,0].
// The for prints 1 2 0 as 120.
// So final output printed by the program (after the prompt) is:
// Enter the number = 120

void factorial(int n){
    vector<int> ans(1, 1);
    int carry = 0, res;
    while (n > 1){
        int carry = 0, res, size = ans.size();
        for (int i = 0; i < size; i++){
            res = ans[i] * n + carry;
            carry = res / 10;
            ans[i] = res % 10;
        }
        while(carry){
            ans.push_back(carry % 10);
            carry = carry / 10;
        }
        n--;
    }
    reverse(ans.begin(),ans.end());
    for(int i = 0; i < ans.size(); i++){
        cout<<ans[i];
    }
}

int main(){
    int n;
    cout<<"Enter the number = ";
    cin>>n;
    factorial(n);
    return 0;
}