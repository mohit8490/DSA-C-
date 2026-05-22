#include<iostream>
#include<vector>
#include<bits/stdc++.h>
using namespace std; 


// Time complexity :  O(N log N)

// Space complexity : O(N) for min-heap

void sum_Of_Elements_Between_K1_And_K2_Smallest(vector<int> &ropes, int k1, int k2){

    // For Max Heap :------------------------------------------------
    priority_queue<int> maxHeap1;
    for(int i = 0; i < k1; i++){
        maxHeap1.push(ropes[i]);
    }
    priority_queue<int> maxHeap2;
    for(int i = 0; i < k2-1; i++){
        maxHeap2.push(ropes[i]);
    }
    
    
    for(int i = k1; i < ropes.size();i++){
        if(ropes[i] < maxHeap1.top()){
            maxHeap1.pop();
            maxHeap1.push(ropes[i]);
        }
    }
    for(int i = k2; i < ropes.size();i++){
        if(ropes[i] < maxHeap2.top()){
            maxHeap2.pop();
            maxHeap2.push(ropes[i]);
        }
    }
    if(!maxHeap1.empty() && !maxHeap2.empty()){
        int sum = 0;

        while(maxHeap2.top() != maxHeap1.top()){
            sum += maxHeap2.top();
            maxHeap2.pop();
        }
        cout << "The sum of elements between k1 and k2 smallest elements is : " << sum << endl;
    }else{
        cout << "There are no elements between k1 and k2 smallest elements." << endl;
    }
    
}



// orrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrr




// void sum_Of_Elements_Between_K1_And_K2_Smallest(vector<int> &ropes, int k1, int k2){

//     // For Max Heap :------------------------------------------------
//     priority_queue<int> maxHeap1;
//     for(int i = 0; i < k1; i++){
//         maxHeap1.push(ropes[i]);
//     }
//     priority_queue<int> maxHeap2;
//     for(int i = 0; i < k2-1; i++){
//         maxHeap2.push(ropes[i]);
//     }
    
    
//     for(int i = k1; i < ropes.size();i++){
//         if(ropes[i] < maxHeap1.top()){
//             maxHeap1.pop();
//             maxHeap1.push(ropes[i]);
//         }
//     }
//     for(int i = k2; i < ropes.size();i++){
//         if(ropes[i] < maxHeap2.top()){
//             maxHeap2.pop();
//             maxHeap2.push(ropes[i]);
//         }
//     }

//     // Calculate sums
//     int sum1 = 0;
//     int sum2 = 0;
//     while(!maxHeap1.empty()){
//         sum1 += maxHeap1.top();
//         maxHeap1.pop();
//     }
//     while(!maxHeap2.empty()){
//         sum2 += maxHeap2.top();
//         maxHeap2.pop();
//     }

//     if(sum2 - sum1 > 0){
//         cout << "The sum of elements between k1 and k2 smallest is : " << sum2 - sum1 << endl;  
//     }else{
//         cout << "There are no elements between k1 and k2 smallest." << endl;
//     }
    
// }




int main(){

    vector<int> arr = {20,8,22,4,12,10,14};
    int k1 = 3;
    int k2 = 5;
    sum_Of_Elements_Between_K1_And_K2_Smallest(arr, k1, k2);
    return 0;
}