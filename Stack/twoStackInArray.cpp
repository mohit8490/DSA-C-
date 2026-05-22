#include<iostream>
#include<stack>
#include<climits>
using namespace std;

class twoStack{
    public:
    int* arr;
    int top1, top2, size;
    twoStack(int n){
        arr = new int[n];
        top1 = -1;
        top2 = n;
        size = n;
    }
    void push1(int x){
        if(top1 + 1 < top2){
            top1++;
            arr[top1] = x;
            cout<<"Pushed in Stack 1: "<<x<<endl;
        }else{
            cout<<"Stack Overflow in Stack 1"<<endl;
        }
    }
    void push2(int x){
        if(top2 - 1 > top1){
            top2--;
            arr[top2] = x;
            cout<<"Pushed in Stack 2: "<<x<<endl;
        }else{
            cout<<"Stack Overflow in Stack 2"<<endl;
        }
    }
    void pop1(){
        if(top1 >= 0){
            int val = arr[top1];
            cout<<"Popped from Stack 1: "<<val<<endl;
            top1--;
        }else{
            cout<<"Stack Underflow in Stack 1"<<endl;
        }
    }
    void pop2(){
        if(top2 < size){
            cout<<"Popped from Stack 2: "<<arr[top2]<<endl;
            int val = arr[top2];
            top2++;
        }else{
            cout<<"Stack Underflow in Stack 2"<<endl;
        }
    }
};

int main(){
    int arr[5] = {};
    int n = sizeof(arr)/sizeof(arr[0]);
    
    twoStack ts(n);
    ts.push1(10);
    ts.push2(20);
    ts.push1(30);
    ts.push2(40);
    ts.push1(50);
    
    for(int i =0; i < n; i++){
        cout<<ts.arr[i]<<" ";
    }
    return 0;
}