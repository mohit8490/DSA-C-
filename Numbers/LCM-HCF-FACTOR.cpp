#include<iostream>
#include<cmath>
#include<vector>
using namespace std;









//****************************************************************************************************************
// ******* to print the HCF / GCD       ( Euclid's Algorithm)
//****************************************************************************************************************

int check_hcf(int a, int b){      // taking two number
   	    for(int i = 0; i < min(a,b); i++ ){        // min(a,b)  because kbhi bhi factor no. se jayada nahi haga. or num me bhi chote wale no. se bada nahi hoga factor
   		    if(a > b){         //  agar a > b   tab
   			    a = a % b;      // a ki value a % b; ho jayegi jiske karan a chota hote jayega
		    }else{
			    b = b % a;        // b ki value b % a; ho jayegi jiske karan b chota hote jayega
	    	}
	    }
	    if(a == 0){       // agar a = 0 tab factor b hoga
	    	return b;
		}else{
			return a;        // agar b = 0 tab factor a hoga
		}   
}
// using recursion --->
int gcd(int a, int b){
    if(b == 0) return a;
    return gcd(b, a % b);
}


//*********************************  Lcm  ******************************** */
int lcm(int a, int b){
    int hcf = check_hcf(a,b);
    int lcm = a * b/hcf;
    return lcm;
}


// **************************************** is factor   *************************************************
void isFactor(int a){
    vector<int> ans;
    for(int i = 1; i <= a; i++){
        if(a % i == 0) ans.push_back(i);
    }
    cout<<"The Factors of "<< a << " are: ";
    for(int i = 0; i < ans.size(); i++){
        cout<<i<<", ";
    }

}



int main(){

    int n,m;
    cout<<"Enter the 1st number = ";
    cin>>n;
    cout<<"Enter the 2nd number = ";
    cin>>m;
    
    cout<<"The HCF of ("<<n<<","<<m<<")"<<" = "<<check_hcf(n,m)<<endl;
    cout<<"The LCM of ("<<n<<","<<m<<")"<<" = "<<lcm(n,m)<<endl;
    isFactor(n);



    return 0;
}