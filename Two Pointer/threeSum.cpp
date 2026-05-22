#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// brute force approach ------------->>>>>>>>>>>>>>>>>>>
void threeSum1(vector<int>& arr,int n, int sum){
    int i,j,k,flag = 0;
    int x=0,y=0,z=0;  // to store the triplet
    for(i = 0; i < n - 2; i++){
        for(j = i + 1; j < n - 1; j++){
            for(k = j + 1; k < n; k++){
                if(arr[i] + arr[j] + arr[k] == sum){
                    flag = 1;
                    x = arr[i];
                    y = arr[j];
                    z = arr[k];
                    break;   // optional: break if you just want one triplet
                }
            }
        }
    }

    if(flag == 1){
        cout<<"Triplet found = "<<x<<" "<<y<<" "<<z<<endl;
    }else{
        cout<<"Triplet not found"<<endl;
    }
}


void threeSum2(vector<int>& arr, int n, int sum){
    sort(arr.begin(), arr.end()); // Step 1: sort array

    // vector<int> ans;             // 1. normal 

    // vector<vector<int>> ans;     // 2. for removing duplicates using set
    // vector<set<int>> s;

    vector<vector<int>> ans;        // 3. for removing duplicates using sorting

    bool found = false;
    for(int i = 0; i < n; i++){   // pick one element

        if(i > 0 && arr[i] == arr[i - 1]) continue;   // 3. for removing duplicates(not mandatory)

        int st = i + 1;             // start pointer
        int end = n - 1;            // end pointer
        while(st < end){

            int curr = arr[i] + arr[st] + arr[end];
            if(curr == sum){

                // 1. normal : ------------------------------
                // ans.push_back(arr[i]);
                // ans.push_back(arr[st]);
                // ans.push_back(arr[end]);

                // 2. for removing duplicates using set : ---------
                // vector<int> trip = {arr[i] , arr[st] , arr[end]};
                // sort(trip.begin(), trip.end());
                // if(s.find (trip) == s.end()){
                //     s.insert(trip);
                //     ans.push_back(trip);
                // }

               // 3. for removing duplicates using sorting : ---------
                ans.push_back({arr[i],arr[st],arr[end]});
                while(st < end && arr[st] == arr[st - 1]){
                    st++;
                }




                found = true;
                st++; end--;   // move both to avoid duplicates
            }
            else if(curr < sum){
                st++;
            }
            else{
                end--;
            }
        }
    }

    // 1. normal & 2. for removing duplicates using set : ------------------------------
    // for(int i = 0; i < ans.size(); i += 3){
    //     cout<<"The element of triplet = ("<<ans[i]<<","<<ans[i+1]<<","<<ans[i+2]<<")"<<endl;
    // }

    // 3. for removing duplicates using sorting : ------------------------------>>>>>>>>>>>>>>>
    cout<<"The element of triplet = "<<endl;
    for(int i = 0; i < ans.size(); i++){
        cout<<"("<<ans[i][0]<<","<<ans[i][1]<<","<<ans[i][2]<<")"<<endl;
    }
    if(!found){
        cout << "Triplet not found" << endl;
    }
}





int main(){

    vector<int> arr = {1,4,11,16,25,29};
    int n = arr.size();
    int sum = 44;

    threeSum1(arr,n,sum);
    threeSum2(arr,n,sum);


    return 0;
}