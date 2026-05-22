#include<iostream>
#include<vector>
using namespace std;


// pair = if we want to keep two things in pair. so, we can use pair.



int main(){

    pair<int, int> p = {3,5};
    cout<<p.first<<endl;
    cout<<p.second<<endl;

    // we can also keep two different data types
    pair<string, int> p2 = {"Mohit",5};
    cout<<p2.first<<endl;
    cout<<p2.second<<endl;

    // nested pair
    pair<int, pair<int, string>> p3 = {2,{5,"mohit"}};
    cout<<p3.first<<endl; // 2
    cout<<p3.second.first<<endl;  // 5
    cout<<p3.second.second<<endl;  // mohit

    // pair in vector
    vector<pair<int, int>> vec = {{1,2},{3,4},{5,6}};

    vec.push_back({1,2});


    for(pair<int, int> p : vec){
        cout<<p.first<<" "<<p.second<<endl;
    }


    return 0;
}