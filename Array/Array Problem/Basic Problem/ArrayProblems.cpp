

#include<iostream>
#include<cmath>
#include<climits>
using namespace std;


void printElements(int arr[], int n) {
    cout << "Array elements are: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void sumArray(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    cout << "Sum of array elements is: " << sum << endl;
}

void productArray(int arr[], int n) {
    int product = 1;
    for (int i = 0; i < n; i++) {
        product *= arr[i];
    }
    cout << "Product of array elements is: " << product << endl;
}

void smallest(int arr[],int n){
    int smallest = INT_MAX;
    for(int i = 0; i < n; i++){
       if(smallest > arr[i]){
        smallest = arr[i];
       }
    }
    cout << "Smallest element in the array is: " << smallest << endl;
}

void largest(int arr[],int n){
    int largest = INT_MIN;
    for(int i = 0; i < n; i++){
       if(largest < arr[i]){
         largest = arr[i];
       }
    }
    cout << "largest element in the array is: " << largest << endl;
}

void reverse(int arr[], int n){
    int i = 0;
    int j = n -1;
    while(i <= j){
        swap(arr[i] ,arr[j]);
        i++;
        j--;
    }
}


bool hasDuplicates(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                return true;
            }
        }
    }
    return false;
}

int main(){

    int arr[] = {2, 3, 5, 4, 5, 3, 4};
    int n = sizeof(arr)/sizeof(int);

    cout<<"The original array is = ";
    printElements(arr,n);
    
    sumArray(arr, n);

    productArray(arr, n);

    smallest(arr, n);

    largest(arr,n);

    reverse(arr,n);
    cout<<"The reverse array is = ";
    for(int i = 0;i < n; i++){
        cout<<arr[i]<<" ";
    }

    hasDuplicates(arr,n);
     if (hasDuplicates(arr, n))
        cout << "Array has duplicates." << endl;
    else
        cout << "Array has no duplicates." << endl;
    

   

    return 0;
}