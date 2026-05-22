

#include<iostream>
#include<vector>
#include<unordered_map> 
#include<cmath>
#include<algorithm>
using namespace std;



// ********************************************************************************
//                          LeetCode(136)(easy)(for one single element)(array & vector)
// ********************************************************************************

// brute force approach
void singleElements(int arr[], int n) {
    cout << "Single elements in the array are: ";
    bool found = false;

    for (int i = 0; i < n; i++) {
        bool isDuplicate = false;
        for (int j = 0; j < n; j++) {
            if (i != j && arr[i] == arr[j]) {
                isDuplicate = true;
                break;
            }
        }
        if (!isDuplicate) {
            cout << arr[i] << " ";
            found = true;
        }
    }

    if (!found)
        cout << "None";

    cout << endl;
}


// optimised approach
void single(int arr[], int n) {
    int ans = 0;
    for (int i = 0; i < n; i++) {
        ans = ans ^ arr[i];
    }
    cout << "Single element in the array is: " << ans << endl;
}





// ********************************************************************************
//                           for more than one single element
//                          LeetCode()(medium)(more than one single element)(array & vector)
// ********************************************************************************

// bruteforce  approach
void printSingleElement(int arr2[], int n2) {
    cout << "Single elements in the array are: ";
    for (int i = 0; i < n2; i++) {
        bool isDuplicate = false;
        for (int j = 0; j < n2; j++) {
            if (i != j && arr2[i] == arr2[j]) {
                isDuplicate = true;
                break;
            }
        }
        if (!isDuplicate) {
            cout << arr2[i] << " ";
        }
    }
    cout << endl;
}


// optimise  approach
void printSingleElements(int arr2[], int n2) {
    sort(arr2, arr2 + n2);

    cout << "Single elements in the array are: ";

    int i = 0;
    while (i < n2) {
        if (i == n2 - 1 || arr2[i] != arr2[i + 1]) {
            cout << arr2[i] << " ";
            i++;
        } else {
            // Skip all duplicates
            int val = arr2[i];
            while (i < n2 && arr2[i] == val) i++;
        }
    }
    cout << endl;
}



int main() {


    int arr[] = {2,1,1,8,9,8,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    singleElements(arr, n);
    single(arr,n);

    int arr2[] = {2, 3, 5, 4, 5, 3, 4, 7, 8};
    int n2 = sizeof(arr2)/sizeof(arr2[0]);
    printSingleElement(arr2, n2);
    printSingleElements(arr2, n2);

    return 0;
}



