#include<iostream>
#include<vector>
using namespace std;



//// ********************************************************************************
//                          LeetCode(416)(medium)(partition of Equal Subset Sum)(array & vector)
// ********************************************************************************

// brute

void Brute(vector<int>& arr, int n){

    int sum1 = 0,sum2 = 0;
    bool found = false;
    for(int i = 0; i < n; i++){
        for(int j = 0; j <=i; j++){
            sum1 += arr[j];
        }
        for(int j = i + 1; j < n; j++){
            sum2 += arr[j];
        }
        if(sum1 == sum2){
           found = true;
        }
    }

    // Odd sum → cannot be divided equally
    if(sum % 2 != 0){
        cout<<"No, We can't divide our array in two parts with equal sum"<<endl;
        return;
    }

    if(found){
           cout<<"Yes, We can divide our array in two parts with equal sum"<<endl;;
        }else{
            cout<<"No, We can't divide our array in two parts with equal sum"<<endl;;
        }
}

void Optimal_1(vector<int>& arr, int n){
    bool found = false;
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum += arr[i];
    }

    // Odd sum → cannot be divided equally
    if(sum % 2 != 0){
        cout<<"No, We can't divide our array in two parts with equal sum"<<endl;
        return;
    }

    int find = sum / 2;
    int prefix = 0;
    for(int i = 0; i < n - 1; i++){
        prefix += arr[i];
        if(sum - prefix == find){
            found = true;
        }
    }
    if(found){
        cout<<"Yes, We can divide our array in two parts with equal sum"<<endl;
    }else{
       cout<<"No, We can't divide our array in two parts with equal sum"<<endl;;
    }

}

// orrrrrrrrrr


void Optimal_2(vector<int>& arr, int n){
    bool found = false;
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum += arr[i];
    }

    // Odd sum → cannot be divided equally
    if(sum % 2 != 0){
        cout<<"No, We can't divide our array in two parts with equal sum"<<endl;
        return;
    }
    
    int prefix = 0;
    for(int i = 0; i < n - 1; i++){
        prefix += arr[i];
        int other = sum - prefix;
        if(other == prefix){
            found = true;
            break;
        }
    }
    if(found){
        cout<<"Yes, We can divide our array in two parts with equal sum"<<endl;;
    }else{
       cout<<"No, We can't divide our array in two parts with equal sum"<<endl;;
    }

}

int main(){

    vector<int> arr = {3,4,-2,5,8,20,-10,8};
    int n = arr.size();

    Optimal_1(arr,n);
    Optimal_2(arr,n);
    Brute(arr,n);

    



    return 0;
}