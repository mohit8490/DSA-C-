#include<iostream>
#include<stack>
#include<vector>
using namespace std;

// *******************************************************************************************************************
// *********************************************  STOCK SPAN PROBLEM USING STACK ***************************************
// *******************************************************************************************************************

// here we are store the indices of the days in the stack instead of prices directly
vector<int> stockSpan(vector<int>& prices, int n, vector<int>& span){
    stack<int> st;
    for(int i = 0; i < n; i++){
        while(st.size() > 0 && prices[st.top()] <= prices[i]){          // agar stack empty nahi he or curr price > top price of stack then we need to removve the top so that we can get greater value than curr
            st.pop();
        }
        if(st.size() == 0){                         // if stack is empty means no greater value on left side
            span[i] = i + 1;                        // +1 because index starts from 0( including current day itself)
        }else{
            span[i] = i - st.top();                 // span = current day - day of just last greater element prices 
        }
        st.push(i);
    }
}


int main(){
    vector<int> stockPrices = {100, 80, 60, 70, 60, 75, 85};
    int n = stockPrices.size();

    
    vector<int> span(n,0);
    stockSpan(stockPrices, n, span);
    for(int i = 0; i < n; i++){
        cout << span[i] << " ";
    }
}