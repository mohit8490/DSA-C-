#include<iostream>
#include<vector>
#include<string>
using namespace std;

// vector<int> plusOne(vector<int>& arr){
//     int n = arr.size();
//     vector<string> strArr;

//     for(int i = 0; i < n; i++){
//         strArr.push_back(to_string(arr[i]));
//     }

//     string numStr = "";

//     for(int i = 0; i < n; i++){
//         numStr += strArr[i];
//     }
//     int num = stoi(numStr);
//     num += 1;

//     int j = n - 1;

//     while(num > 0){
//         int rem = num % 10;
//         num /= 10;
//         arr[j] = rem;
//         j--;
//     }

//     return arr;
// }


vector<int> plusOne(vector<int>& arr){
    int n = arr.size();

    for(int i = n - 1; i >= 0; i--){
        if(arr[i] < 9){
            arr[i]++;
            return arr;
        }else{
            arr[i] = 0;
        }
        
    }

    if(arr[0] == 0){
        arr.insert(arr.begin(), 1); // insert 1 at the beginning of the array
    }

    return arr;
}

int main(){

    vector<int> arr = {3, 2, 1};

    vector<int> ans = plusOne(arr);
    cout << "The array after adding one is = ";
    for(int i = 0; i < ans.size(); i++){
        cout << ans[i] << " ";
    }
    cout << endl;

    return 0;
}