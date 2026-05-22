#include<iostream>
#include<deque>
using namespace std;


//    Deque :- Double ended queue

// 1. it is same as list 
// 2. deque is dynamic array  internally and list is doubly linked list
// 3. diffrence is list is not a random access but a deque is a random access
// 4. randomm access meanss = we can access any random element in deque but in list we only carry out operation only on 1st and last element(which means not random access)


int main(){


    deque<int> d = {1,2,3,4,5,6,8,9};

    d.push_back(1);       // last me add karne ke liye
    d.push_back(2);  
    d.push_front(4);        // front me add karne ke liya
    d.push_front(5);
    // ans = 5 4 1 2

    d.pop_back();   // delete element from last
    d.pop_front();    // delete element from front
    // 

    for(int val : d){
        cout<<val<<" ";  // 4 1
    }
    cout<<endl;

    // random access is possibble
    cout<<d[2]<<endl;


//****************************************************************************************************** */
// deque properties :-

//    size, erase, clear, begin, end, rbegin, rend, insert, front, back
//  all same as vector and list ....................................



    return 0;
}