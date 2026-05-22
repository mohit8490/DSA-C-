#include<iostream>
#include<vector>
#include<climits>
using namespace std;

// ********************************************************************************
//                          LeetCode(121)(easy)(majorityElement)(array & vector)
// ********************************************************************************


// 1.  basic
void buy_sell_1(vector<int>& arr, int n){
    int curProfit;
    int maxProfit = INT_MIN;
    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            curProfit = arr[j] - arr[i];
            if(maxProfit < curProfit){
                maxProfit = curProfit;
            }
        }
    }
    cout<<"The maximum profit is = "<<maxProfit<<endl;
}


// 2.  optimize
void buy_sell_2(vector<int>& arr, int n){
    int bestBuy = arr[0];
    int maxProfit = 0;
    for(int i = 0; i < n; i++){
        if(bestBuy < arr[i]){
            maxProfit = max(maxProfit,arr[i] - bestBuy);
        }
        bestBuy = min(bestBuy, arr[i]);
    }
    cout<<"The maximum profit is = "<<maxProfit<<endl;
}


int main(){
    vector<int> stockPrices = {100, 180, 260, 310, 40, 535, 695};
    int n = stockPrices.size();
    buy_sell_1(stockPrices, n);
    buy_sell_2(stockPrices, n);
    return 0;
}