#include<iostream>
#include<vector>
using namespace std;



int gasStation(vector<int>& gas, vector<int>& cost) {
    
    int totalGas = 0;
    int totalCost = 0;
    int currentGas = 0;
    int startingStation = 0;

    for(int i = 0; i < gas.size(); i++) {
        totalGas += gas[i];
        totalCost += cost[i];
    }

    if(totalGas < totalCost) {
        return -1;
    }

    for (int i = 0; i < gas.size(); i++) {  
        currentGas += gas[i] - cost[i];
        if (currentGas < 0) {
            startingStation = i + 1; // Set the next station as the new starting point
            currentGas = 0;   // Reset currentGas for the new starting point
        }
    }
    return startingStation;
}




int main(){

    vector<int> gas = {1,2,4,5,9};
    vector<int> cost = {3,4,1,10,1};
    int startStation = gasStation(gas, cost);
    cout << "Starting Gas Station Index: " << startStation << endl;

    return 0;
}