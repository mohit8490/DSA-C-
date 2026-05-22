
#include<iostream>
#include<string>
using namespace std;



# ======================= LEETCODE 7: REVERSE INTEGER =====================


// class Solution {
// public:
//     int reverse(int num) {
//        string s = to_string(num);
//        string a = s;
//        string ans = "";
//        long long n = stoll(s);
//        if(a[0] == '-'){
//         ans += "-";
//         n=-n;
//        }
       
//        long long sum = 0;
//        int rem;
//        while(n > 0){
//         rem = n % 10;
//         sum = sum * 10 + rem;
//         n /= 10;
        
//        }
//        if(ans == "-"){
//         sum = -sum;
//        }
//        if (sum > INT_MAX || sum < INT_MIN) {
//             return 0;
//         }
//        return sum;
        
//     }
// };

class Solution {
public:

    int reverse(int x) {

        long long rev = 0;

        while(x != 0) {

            int rem = x % 10;

            rev = rev * 10 + rem;

            if(rev > INT_MAX || rev < INT_MIN) {
                return 0;
            }

            x /= 10;
        }

        return rev;
    }
};

int main(){
    int num;
    cout<<"Enter the number = ";
    cin>>num;

    Solution s;
    int ans = s.reverse(num);
    cout<<"The reverse of the number is = "<<ans<<endl;

    return 0;
}