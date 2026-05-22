#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;


//*********************************************** */
///  same question as best time to buy and sell 
//*********************************************** */


void maxDifferenceBetweenTwoElements(vector<int>& arr, int n){

    int maxDiffer = INT_MIN;
    int first;
    int second;
    for(int i = 0; i < n-1; i++){
        for(int j = i + 1; j < n; j++){
            int differ = arr[j] - arr[i];

            // maxDiffer = max(maxDiffer,differ);
            //orrrrrr
            if(maxDiffer < differ){
                maxDiffer = differ;
                first = arr[i];
                second = arr[j];
            }
            
        }
    }
    cout<<"The maximum difference between two number ("<<first<<","<<second<<")"<<" which is equal to "<<maxDiffer<<endl;

}

int main(){

    vector<int> arr = {2, 3, 10, 6, 4, 8, 1};
    int n = arr.size();

    maxDifferenceBetweenTwoElements(arr,n);



    return 0;
}