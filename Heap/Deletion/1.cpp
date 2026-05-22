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



    void heapify(int i){
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if(left < size && arr[left] > arr[largest]){
            largest = left;
        }
        if(right < size && arr[right] > arr[largest]){
            largest = right;
        }

        if(largest != i){
            swap(arr[i], arr[largest]);
            heapify(largest);
        }
    }

    void deleteRoot(){
        if(size == 0){
            cout << "Heap UnderFlow\n" << endl;
            return;
        }
        swap(arr[0], arr[size - 1]);
        size--;
        if(size == 0){
            return;
        }
        heapify(0);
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


    h.deleteRoot();
    h.print();
    return 0;
}