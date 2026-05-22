#include<iostream>
using namespace std;

// Inheritance :--
// Inheritance is one of the four fundamental OOP concepts. 
// It is the process by which one class (derived class or child class) can inherit properties and behaviors (data members and member functions) from another class (base class or parent class).
// it is an ability of one class to acquire the properties of another class.
// It promotes code reusability and establishes a hierarchical relationship between classes.
// It is achieved using the access specifiers (public, protected, private) to control the visibility of inherited members.

// Types of Inheritance:
// 1. Single Inheritance: A derived class inherits from a single base class.
// 2. Multiple Inheritance: A derived class inherits from more than one base class.
// 3. Multilevel Inheritance: A derived class inherits from a base class, which in turn is derived from another base class.
// 4. Hierarchical Inheritance: Multiple derived classes inherit from a single base class.  
// 5. Hybrid Inheritance: A combination of two or more types of inheritance.
// 6. multipath Inheritance: A derived class inherits from two classes that have a common base class.
//    It can lead to ambiguity if the derived class tries to access members of the common base class.



class Base {
public:
    int a;
protected:      // b is protected data member. so it can access in derived class but not as public data member.it will cosidered as protected data member for derived class.
    int b;
private:
    int c;
public:
    void display1() {
        a = 10;    // Accessible (public)
        b = 20;    // Accessible (protected)
        c = 30;    // Accessible (private → but only inside the class itself)
        cout << "a = " << a << endl;
        cout << "b = " << b << endl;
        cout << "c = " << c << endl;
    }
};

class Derived : public Base {
public:         
    Derived() {
        a = 10;     // Accessible      (public)
        b = 20;     // Accessible      (protected)       // b is also a protected data member for derived class. so it can access in derived class but not as public data member.it will cosidered as protected data member for derived class.
        // c = 30;  // Not accessible  (private)
    }
    void display2() {
        cout << "a = " << a << endl;
        cout << "b = " << b << endl;
        // cout << "c = " << c << endl;   // Not accessible (private)
    }
};

int main() {
    // for public data member
    Base obj;
    cout << "a = " << (obj.a = 10) << endl;      // Accessible (public)
    // cout << "b = " << (obj.b = 20) << endl;   // Not accessible (protected)
    // cout << "c = " << (obj.c = 30) << endl;   // Not accessible (private)
    
    // for protected data member
    Derived d;
    d.a = 100;     // Accessible      (public)
    // d.b = 200;  // ❌ Not accessible (protected → only inside class or subclass)  // it is protected data member for derived class.It is not a public data member for derived class.so it is not accessible outside the class or subclass.
    // d.c = 300;  // ❌ Not accessible (private)
    d.display2();

    // for private data member
    obj.display1();  // private 'c' accessed through public member function of Base

    return 0;
}
