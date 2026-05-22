#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;

// ✅ Check if Koko can eat all bananas at speed = mid in h hours
bool isValid(vector<int>& piles, int n, int h, int mid){
    long long totalHours = 0;
    for(int i = 0; i < n; i++){
        if(piles[i] % mid == 0){
            totalHours += piles[i] / mid;   // perfectly divisible
        }else{
            totalHours += (piles[i] / mid) + 1; // add 1 extra hour if remainder
        }
    }
    return totalHours <= h ? true : false;
}

// ✅ Binary Search for minimum eating speed
int minEatingSpeed(vector<int>& piles, int n, int h){
   
    

    int largest = INT_MIN;
    for(int i = 0; i < n; i++){
        if(largest < piles[i]){
            largest = piles[i];
        }
    }

    int st = 1;
    int end = largest;
    int ans = -1;

    while(st <= end){
        int mid = st + (end - st)/2;
        if(isValid(piles,n,h,mid)){
            ans = mid;        // valid speed, try smaller
            end = mid - 1;
        }else{
            st = mid + 1;     // too slow, need bigger speed
        }
    }
    return ans;
}

int main(){
    vector<int> piles = {3,6,7,11};
    int n = piles.size();
    int h = 8;
    cout << minEatingSpeed(piles,n,h); // ✅ Expected output = 4
    return 0;
}
