#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;


// LeetCode Question: 42. Trapping Rain Water

// Difficulty: Hard
// Condition / Problem Statement:
// You are given an integer array height[] where each element represents the height of a bar.
// Imagine water being poured over these bars. You need to calculate how much water is trapped between the bars after raining.



// brute force approach --------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
int trapWater1(vector<int>& height, int n){

    vector<int> leftMax(n);
    vector<int> rightMax(n);

    // Fill leftMax
    leftMax[0] = height[0];
    for(int i = 1; i < n; i++) {
        leftMax[i] = max(leftMax[i-1], height[i]);
    }

   // Fill rightMax
    rightMax[n-1] = height[n-1];
    for(int i = n-2; i >= 0; i--) {
        rightMax[i] = max(rightMax[i+1], height[i]);
    }

    int water = 0;
    int capacity;
    for(int i = 0; i < n; i++){
        capacity = min(leftMax[i], rightMax[i]);
        if(capacity > height[i]){
            water += capacity - height[i];
        }else{
            water += 0;
        }
    }
    return water;
}




// optimise approach --------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
int trapWater2(vector<int>& height, int n){

    int highest = INT_MIN;
    int water = 0;
    int index;
    for(int i = 0; i < n; i++){
        if(highest < height[i]){
            highest = height[i];
            index = i;
        }
    }

    // for checking the left of the highest building........
    int leftMax = 0;
    for(int i = 0; i < index; i++){
        if(leftMax > height[i]){
            water += leftMax - height[i];
        }else{
            leftMax = height[i];
        }
    }

    // for checking the left of the highest building........
    int rightMax = 0;
    for(int i = n - 1; i > index; i--){
        if(rightMax > height[i]){
            water += rightMax - height[i];
        }else{
            rightMax = height[i];
        }
    }
    return water;
}




// most optimise approach  two pointer approach ---------------------->>>>>>>>>>>>>>>>>>>>>>>>>>
int trapWater3(vector<int>& height,int n) {
    int left = 0, right = n - 1;
    int leftMax = 0, rightMax = 0;
    int water = 0;

    while (left < right) {
        leftMax = max(leftMax, height[left]);              // maximum height from left side 
        rightMax = max(rightMax, height[right]);            // maximum height from right side

        // height = min of leftMax and rightMax
        if(leftMax < rightMax) {                          // if leftMax is smaller than rightMax              
            water += leftMax - height[left];
            left++;
        } else {                                          // if rightMax is smaller than leftMax
            water += rightMax - height[right];
            right--;
        }
    }
    return water;
}




int main(){

    vector<int> height = {4,2,0,5,2,6,2,3};
    int n = height.size();

    cout<<"The total volume of water that can be trapped  between buildings is = "<<trapWater1(height,n)<<endl;
    cout<<"The total volume of water that can be trapped  between buildings is = "<<trapWater2(height,n)<<endl;
    cout<<"The total volume of water that can be trapped  between buildings is = "<<trapWater3(height,n)<<endl;



    return 0;
}