#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// brute force approach ------------->>>>>>>>>>>>>>>>>>>
void fourSum1(vector<int> &arr, int n, int sum){
    int i, j, k, flag = 0;
    int x = 0, y = 0, z = 0, m = 0; // to store the triplet
    for (i = 0; i < n - 3; i++){
        for (j = i + 1; j < n - 2; j++){
            for (k = j + 1; k < n - 1; k++){
                for (int l = k + 1; l < n; l++){
                    if (arr[i] + arr[j] + arr[k] + arr[l] == sum){
                        flag = 1;
                        x = arr[i];
                        y = arr[j];
                        z = arr[k];
                        m = arr[l];
                        break; // optional: break if you just want one triplet
                    }
                }
            }
        }
    }

    if (flag == 1){
        cout << "Four sum found = " << x << " " << y << " " << z << " " << m << endl;}
    else{
        cout << "four sum not found" << endl;
    }
}

void fourSum2(vector<int> &arr, int n, int sum){
    sort(arr.begin(), arr.end()); // Step 1: sort array
    bool found = false;
    vector<int> ans;
    for (int i = 0; i < n - 3; i++){
        for (int j = i + 1; j < n - 2; j++){
            int st = j + 1;  // start pointer
            int end = n - 1; // end pointer
            while (st < end){
                int curr = arr[i] + arr[j] + arr[st] + arr[end];
                if (curr == sum){
                    ans.push_back(arr[i]);
                    ans.push_back(arr[j]);
                    ans.push_back(arr[st]);
                    ans.push_back(arr[end]);
                    found = true;
                    st++;
                    end--; // move both to avoid duplicates
                }
                else if (curr < sum){
                    st++;
                }
                else{
                    end--;
                }
            }
        } // pick one element
    }
    cout<<"The element of four sum = ";
   for(int i = 0; i < ans.size(); i += 4){
        cout<<"("<<ans[i]<<","<<ans[i+1]<<","<<ans[i+2]<<","<<ans[i+3]<<"), "<<endl;
    }
    if (!found){
        cout << "four sum not found" << endl;
    }
}



// more better approach for removing duplicates -------------------->>>>>>>>

void fourSum3(vector<int> &arr, int n, int sum){
    sort(arr.begin(), arr.end()); // Step 1: sort array
    bool found = false;
    vector<vector<int>> ans;
    for (int i = 0; i < n - 3; i++){
        if(i > 0 && arr[i] == arr[i - 1]) continue;  
        for (int j = i + 1; j < n; j++){
            if(j > i + 1 && arr[j] == arr[j - 1]) continue;
            int st = j + 1;  // start pointer
            int end = n - 1; // end pointer
            while (st < end){
                int curr = arr[i] + arr[j] + arr[st] + arr[end];
                if (curr == sum){
                    ans.push_back({arr[i],arr[j],arr[st],arr[end]});
                    found = true;
                    st++;
                    end--; // move both to avoid duplicates
                }
                else if (curr < sum){
                    st++;
                }
                else{
                    end--;
                }
            }

        } // pick one element
    }
     cout<<"The element of triplet = "<<endl;
    for(int i = 0; i < ans.size(); i++){
        cout<<"("<<ans[i][0]<<","<<ans[i][1]<<","<<ans[i][2]<<","<<ans[i][3]<<")"<<endl;
    }
    if (!found){
        cout << "four sum not found" << endl;
    }
}

int main(){

    vector<int> arr = {1, 5, 10, 0, 6, 0};
    int n = arr.size();
    int sum = 11;

    fourSum1(arr, n, sum);
    fourSum2(arr, n, sum);
    fourSum3(arr, n, sum);

    return 0;
}