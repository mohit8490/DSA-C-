#include<iostream>
#include<vector>
#include<string>
using namespace std;




int Largest(vector<int> arr){

    vector<string> str_arr;

    for(int i = 0; i < arr.size(); i++){
        string el = to_string(arr[i]);
        str_arr.push_back(el);
    }

    for(int i = 0; i < str_arr.size(); i++){

        for(int j = i + 1; j < str_arr.size(); j++){

            string num1 = str_arr[i] + str_arr[j];
            string num2 = str_arr[j] + str_arr[i];

            if(num2 > num1){
                swap(str_arr[i], str_arr[j]);
            }
        }
    }

    string biggest_num = "";

    for(int i = 0; i < str_arr.size(); i++){
        biggest_num += str_arr[i];
    }

    if(biggest_num[0] == '0'){
        return "0";
    }

    return stoi(biggest_num);
}




int main(){
    vector<int> arr = {3, 30, 34, 5, 9};
    int Largest_Number = Largest(arr);
    cout<<"The largest number is = "<<Largest_Number<<endl;
}