#include<iostream>
#include<vector>
using namespace std;



// prime ------------->
int isPrime(int a){
    if(a <= 1) return 0;
    for(int i = 2; i*i <= a; i++){
        if(a % i == 0) return 0;
    }
    return 1;
}

//*********************************************************************************************************************************************************
//*********************************************************************************************************************************************************
//************************************************   LEETCODE 204.(medium)   COUNT PRIME IN RANGE  *********************************************************************************************************
//*********************************************************************************************************************************************************
//****************************************************** SIEVE  OF  ERATOSTHENES ***********************************************************************
//************************************************************************************************************************************************
//  *******************************************************************************************************************************************************	      *********************************

void Prime(int n){
	vector<bool> isprime( n + 1, true);  
	int count = 0;	
    for(int i = 2; i <= n; i++){
    	if(isprime[i]){   //   isprime[i] means hamne already maan liya he ki hamara current no. prime he  so it is true value   isprime[i]  == isprime[i] = true;
    		count++;
    		// jo upar current no.  i  he uske sare multiple ko remove kar denge
    		// j = i * 2 means if i = 2 then  st from 1st multiple of i ( ex for ) 1st multiple is 4 so start from 4,6,8,10  or  for       if i = 3 then  st from,6,9,12........................
    		for(int j = i*i; j <= n; j = j + i){   // jo no. prime he  uske sare multiple ko dhund kar
    			isprime[j] = false;               // sabko hata denge for givimg value false
			}
		}
	}
    cout<<"The count of prime numbers is: "<< count;
   
}

// for (int j = i*2; j <= 50; j += i)  logic---------->

// Start: j = 3*2 = 6
// Step 1: mark isprime[6] = false
// Increment: j = 6 + 3 = 9
// Step 2: mark isprime[9] = false
// Increment: j = 9 + 3 = 12
// Step 3: mark isprime[12] = false
// … continues until j > 50
// So all multiples of 3 (6, 9, 12, 15, …, 48) get marked not prime.
// 👉 In simple words:
// Initialization (j = i*2) → start from first multiple.
// Condition (j <= n) → stay inside range.
// Increment (j = j + i) → jump to next multiple.
	


// composite ---------------------->
int isComposite(int a){
    if(a <= 1) return 0;
    for(int i = 2; i*i <= a; i++){
        if(a % i == 0) return 1;
    }
    return 0;
}



int main(){

    int n;
    cout<<"Enter the number = ";
    cin>>n;


//
    if(isPrime(n))
        cout << n << " is prime." << endl;
    else
        cout << n << " is not prime." << endl;

//
    cout << "The Prime Numbers from 0 to " << n << ": ";
    for(int i = 2; i <= n; i++){
        if(isPrime(i))
            cout << i << " ";
    }
    cout<<endl;


//
    Prime(n); 
    cout<<endl;   


//
    if(isComposite(n))
        cout << n << " is composite." << endl;
    else
        cout << n << " is not composite." << endl;

    cout << "The Composite Numbers from 0 to " << n << ": ";

    for(int i = 0; i < n; i++){
        if(isComposite(i))
            cout << i << " ";
    }


    return 0;
}