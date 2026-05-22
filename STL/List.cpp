#include<iostream>
#include<list>
using namespace std;


// list is behave like a doubly linked list

// 1. it is same as deque
// 2. deque is dynamic array  internally and list is doubly linked list
// 3. diffrence is list is not a random access but a deque is a random access
// 4. randomm access meanss = we can access any random element in deque but in list we only carry out operation only on 1st and last element(which means not random access)


int main(){


    list<int> l = {1,2,3,4,5,6,8,9};

    l.push_back(1);       // last me add karne ke liye
    l.push_back(2);  
    l.push_front(4);        // front me add karne ke liya
    l.push_front(5);
    // ans = 5 4 1 2

    l.pop_back();   // delete element from last
    l.pop_front();    // delete element from front
    // 

    for(int val : l){
        cout<<val<<" ";  // 4 1
    }


//****************************************************************************************************** */
// list properties :-

//    size, erase, clear, begin, end, rbegin, rend, insert, front, back
//  all same as vector and deque ...................................



    return 0;
}