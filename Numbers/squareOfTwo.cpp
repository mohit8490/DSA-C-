#include<iostream>
#include<cmath>
using namespace std;


//********************************************************************************************************************************************* */
//******************************************  LEETCODE (231) (EASY) (square of two or not)  *********************************************************** */
//********************************************************************************************************************************************* */ 

// *********************** if we want to check any no. square we judt need to change that no. in place of 2. ex for 3 we want to check the n % 3 == 0 and n = n / 3
void isSquareOfTwo(int n){
    int temp = n;
    while(n % 2 == 0){
        n = n / 2;
    }
    if(n == 1){
        cout<<"Yes, "<<temp<<" is a square of 2"<<endl;
    }else{
        cout<<"No, "<<temp<<" is not a square of 2"<<endl;
    }
    
}


//********************************************************************************************************************************************* */
//******************************************  LEETCODE (69) (EASY) (sqrt(x))  *********************************************************** */
//********************************************************************************************************************************************* */ 


void findSquareRoot(int n){
    int ans;
   int st = 1;
   int end = n;
   while(st < end){
    int mid = st + (end - st)/2;
    if(mid*mid == n){
        ans = mid;
        break;
    }else if(mid*mid > n){
        end = mid - 1;
    }else{
        ans = mid;
        st = mid + 1;
    }
   }

   cout<<"Square root of "<<n<<" is equal to or greater than "<<ans<<endl;
}

// orrrr

// // void findSquareRoot(int n){
//     int n;
//     cin >> n;

//     int i = 1;
//     while (i * i <= n) {
//         i++;
//     }
//     cout << "Square root (floor): " << i - 1; << endl;
// }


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

    isSquareOfTwo(n);
    isPerfectSquare(n);
    isPerfectCube(n);
    findSquareRoot(n);



    return 0;
}