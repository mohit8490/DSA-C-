#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


class MaxHeap{
    int *arr;
    int size;
    int capacity;
public:
    MaxHeap(int c){
        capacity = c;
        size = 0;
        arr = new int[capacity];
    }

    void insert(int x){
        if(size == capacity){
            cout << "Heap OverFlow\n" << endl;
            return;
        }
        size++;
        int i = size - 1;
        arr[i] = x;

        while(i != 0 && arr[(i - 1) / 2] < arr[i]){
            swap(arr[i], arr[(i - 1) / 2]);
            i = (i - 1) / 2;  // move to parent index ,checking for new parent.
        }
    }

    void print(){
        for(int i = 0; i < size; i++){
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main(){
    MaxHeap h(10);
    h.insert(3);
    h.insert(2);
    h.insert(15);
    h.insert(5);
    h.insert(4);
    h.insert(45);
    h.print();
    return 0;
}