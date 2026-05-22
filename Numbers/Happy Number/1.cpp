#include<iostream>
#include<unordered_set>
using namespace std;

// ============================================================================
//                         LeetCode(202)(easy)(happy number)
// =============================================================================


// What the Problem Says

// You are given a number n.
// You must repeatedly:

// Take each digit
// Square it
// Add all squared digits

// Repeat this process.
// If eventually the number becomes 1
// → it is a Happy Number
// If the process goes into a loop and never reaches 1
// → it is Not Happy

// Example 1

// Input:
// n = 19
// Step-by-Step Process

// Step 1 :-
// Digits of 19
// 1² + 9²
// = 1 + 81
// = 82

// Step 2 :-
// For 82
// 8² + 2²
// = 64 + 4
// = 68

// Step 3:-
// For 68
// 6² + 8²
// = 36 + 64
// = 100

// Step 4:-
// For 100
// 1² + 0² + 0²
// = 1

// We reached 1.
// So:
// 19 is a Happy Number

bool isHappy(int n){
    int temp = n;
    int sum = 0;

    while(temp > 0){
        int digit = temp % 10;
        int square = digit * digit;
        sum += square;
        temp = temp / 10;
        if(sum == 1){
            return true;
        }else{
            temp = sum;
            sum = 0;
        }
    }
    return false;
}



// more optimal and applicable for leetcode criteria because in leetcode we have to check for all the numbers from 1 to n whether they are happy or not. so, in this case we can use unordered_set to store the numbers which we have already seen and if we see the same number again then it means that we are in a loop and we will never reach 1 so we can return false. and if we reach 1 then we can return true.

// for 2 =>  2 -> 4 -> 16 -> 37 -> 58 -> 89 -> 145 -> 42 -> 20 -> 4
// it means this never ends so 2 is not a happy number. and we can see that 4 is repeated so we can return false when we see 4 for the second time.
// so we use unordered_set to store the numbers which we have already seen and if we see the same number again then it means that we are in a loop and we will never reach 1 so we can return false. and if we reach 1 then we can return true.
// so by using map we can detect that the no. is coming twice or not, if comes then we can return false because it means that we are in a loop and we will never reach 1 so we can return false. and if we reach 1 then we can return true.

int getSum(int n){

    int sum = 0;
    while(n > 0){
        int digit = n % 10;
        int square = digit * digit;
        sum += square;
        n = n / 10;
    }
    return sum;
}

bool isHappy(int n){

    unordered_set<int> st;
    int temp = n;
    while(temp != 1){

        if(st.find(temp) != st.end()){
            return false;
        }
        st.insert(temp);

        temp = getSum(temp);
    }
    return true;
}

int main(){
    int n;
    cout<<"Enter the number = ";
    cin>>n;

    if(isHappy(n)){
        cout<<n<<" is a happy number."<<endl;
    }else{
        cout<<n<<" is not a happy number."<<endl;
    }

    return 0;
}