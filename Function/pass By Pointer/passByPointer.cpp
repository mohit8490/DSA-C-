#include<iostream>
using namespace std;


void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
    cout<<"Inside swap function: "<<endl;
    cout<<"a = "<<*a<<", b = "<<*b<<endl;
}

int main(){

    int x = 10;
    int y = 20;

    cout<<"Before swap function call: "<<endl;
    cout<<"x = "<<x<<", y = "<<y<<endl;

    swap(&x, &y);  // pass by pointer

    cout<<"After swap function call: "<<endl;
    cout<<"x = "<<x<<", y = "<<y<<endl;

    return 0;
}