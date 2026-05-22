#include <iostream>
using namespace std;



// circular queue - 
// It is a linear data structure that follows FIFO principle
// last position is connected back to the first position to make a circle
// size is fixed and defined at the time of creation


class circularQueue{

    public:
    int *arr;
    int front;
    int rear;
    int capacity;
    int currentSize;

    circularQueue(int size){
        arr = new int[size];
        front = 0;
        rear = -1;
        capacity = size;
        currentSize = 0;
    }

    bool isFull(){
        if(currentSize == capacity){
            return true;
        }
        return false;
    }

    bool isEmpty(){
        if(currentSize == 0){
            return true;
        }
        return false;
    }

    void enqueue(int data){
        if(isFull()){
            cout<<"Queue is full"<<endl;
            return;
        }
        rear = (rear + 1) % capacity;
        arr[rear] = data;
        currentSize++;
        cout<<"Enqueued: "<<data<<endl;
    }

    void dequeue(){
        if(isEmpty()){
            cout<<"Queue is empty"<<endl;
            return;
        }
        int data = arr[front];
        front = (front + 1) % capacity;
        currentSize--;
        cout<<"Dequeued: "<<data<<endl;
    }

    void frontElement(){
        if(isEmpty()){
            cout<<"Queue is empty"<<endl;
            return;
        }
        cout<<"Front element: "<<arr[front]<<endl;
    }

    void size(){
        cout<<"Current size: "<<currentSize<<endl;
    }

    void printQueue(){
        if(isEmpty()){
            cout<<"Queue is empty"<<endl;
            return;
        }
        cout<<"Queue elements: ";

        int tempFront = front;
        for(int i = 0; i < currentSize; i++){
            cout<<arr[tempFront]<<" ";
            tempFront = (tempFront + 1) % capacity;
        }
        cout<<endl;

        
    }

};


int main(){

    circularQueue q(5);
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(5);
    q.enqueue(6);
    q.printQueue();
    q.dequeue();
    q.printQueue();
    q.frontElement();
    q.size();

    // while(!q.isEmpty()){
    //     cout<<q.frontElement()<<" ";
    //     q.dequeue();
    // }

    return 0;
}