#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
using namespace std;


int heightOfHeap(int n){
    int height = 0;
    if(n <= 1){
        return 0;
    }
    while(n > 1){
        n = n / 2;
        height++;
    }
    return height;
}



int main(){

    int arr[] = {12,14,15,17,18,19,20,22,23,24,30};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Height of Heap: " << heightOfHeap(n) << endl;








    // For Showing Purpose only. not a necessary part of height calculation

    int level = 0;
    int i = 0;

    while(i < n){
        int nodesInLevel = pow(2, level);

        cout << "Level (height) = " << level << ": ";

        for(int j = 0; j < nodesInLevel && i < n; j++){
            cout << arr[i++] << "   ";
        }

        cout << endl;
        level++;
    }



    return 0;
}