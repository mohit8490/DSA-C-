#include<iostream>
using namespace std;

// Constructor :-
//   A constructor is a special member function of a class that is executed whenever we create new objects of that class.
//   It is used to initialize the objects of its class. 
//   It is automatically called when an object of the class is created.
//   It has the same name as the class and does not have any return type.
//   It can have default arguments.
//   It can be overloaded.
//   it is of two types : Default constructor and Parameterized constructor.
//   In class multiple constructors are allowed.
//   Constructor is called for first created object first and then 2nd created object and so on. (FIFO order)

// constructor overloading :-
//   When a class has more than one constructor with different parameter lists, it is known as constructor overloading. 
//   The correct constructor is called based on the arguments passed during object creation.
//   It allows us to create objects in different ways.
//   It is based on object calling

class Student {
private:
    string name;
    int age;
    int roll;

public:
    Student() {                              // Default Constructor (unparameterized constructor)
        cout<<"\nDefault Constructor called"<<endl;
    }

// parameterized Constructor :-
//  A parameterized constructor is a constructor that takes arguments to initialize an object with specific values when it is created.
    Student(string n, int a, int r) { 
        cout<<"\nParameterized Constructor called with 3 parameters"<<endl;
        name = n;
        age = a;
        roll = r;
    }


// if we use this keyword then we can use same name for parameters as data members
// then we need to use this keyword to differentiate between data members and parameters
    Student(string name, int age, int roll) { 
        cout<<"\nParameterized Constructor called with 3 parameters"<<endl;
        this->name = name;
        this->age = age;
        this->roll = roll;
    }

// parameterized Constructor  :-
    Student(string n, int a) {  
        cout<<"\nParameterized Constructor called with 2 parameters"<<endl;
        name = n;
        age = a;
    }


// Inline constructor :-
//     Student(string n, int a, int r) : name(n), age(a), roll(r) {
//     cout<<"\nParameterized Constructor (initializer list) called"<<endl;
// }


// copy Constructor :-
//   A copy constructor is a special type of constructor that is used to create a new object as a copy of an existing object.
//   It is used to initialize an object using another object of the same class.
    Student(Student &s) {   
        cout<<"\nCopy Constructor called"<<endl;
        name = s.name;
        age = s.age;
        roll = s.roll;
    }
    // here all constructors have same name but different parameters so this is called constructor overloading.

    void display() {
        cout << "Student Details:"<<endl;
        cout << "Name = " << name << endl;
        cout << "Age = " << age << endl;
        cout << "Roll = " << roll << endl;
    }
};

int main() {

    // for this default constructor will run and parameterized constructor will not run
    Student s1; // default constructor runs

    // for this default constructor not run because we have defined parameterized constructor
    Student s2("Ravi", 20, 101); // parameterized constructor runs
    s2.display();


    // for this default constructor and 1st parameterized constructor(constructor with 3 parameter) not run because we have defined parameterized constructor(for 2 parameters).so it will run for 2 parameterized constructor.
    Student s3("Ravi", 20); // parameterized constructor runs
    s3.display(); 

    Student s4(s2); // copy constructor runs
    s4.display();

// copy constructor can also be called like this by assignment during declaration of object
    Student s5 = s2; // copy constructor runs
    s5.display();

    return 0;
}