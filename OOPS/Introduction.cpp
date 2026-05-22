#include<iostream>
using namespace std;

// OOPS :- Object Oriented Programming System
//   It is an approch to programing using objects and data rather than logic and functions.
//   It is a programming paradigm that uses "objects" to design software.
//   It is used to structure a software program into simple, reusable pieces of code blueprints (usually called classes), which are used to create individual instances of objects.
//   It is used to implement real-world entities like inheritance, hiding, polymorphism etc in programming. It helps to bind together the data and functions that operate on them so that no other part of the code can access this data except that function.
//   It is used to increase the reusability and maintainability of the code.
//   It is used to implement the concepts of encapsulation, inheritance, polymorphism and abstraction.

// Access modifiers  :-
// 1. Public : Members declared as public are accessible from outside the class.
// 2. Private : Members declared as private are accessible only within the class itself.
// 3. Protected : Members declared as protected are accessible within the class and its derived classes.

// Class :-
//   A class is a user-defined data type that serves as a blueprint for creating objects.
//   A class can contain data members (variables) and member functions (methods) that operate on the data members.
//   A class is defined using the keyword 'class' followed by the class name and a pair of curly braces.
//   A class can have access specifiers (public, private, protected) to control the access to its members.
//   A class can have constructors and destructors to initialize and clean up the objects of the class.

// Object :--
//   It is an entity that has state and behavior.anything that exists in physical world.
//   An object is an instance of a class.
//   An object is created using the class name followed by the object name.
//   An object can access the members of the class using the dot operator (.) if the members are public.
//   An object can have its own copy of the data members of the class.
//   An object can call the member functions of the class to perform operations on the data members.




class Student {
private:
    string name;
    int age;
    int roll;

public:
    int height; // Public member
    char x; // Public member    

    void setData(string n, int a, int r) {
        name = n;
        age = a;
        roll = r;
    }

    void display() {
        cout << "\nStudent Details:\n";
        cout << "Name = " << name << endl;
        cout << "Age = " << age << endl;
        cout << "Roll = " << roll << endl;
    }
};

int main() {
    Student s1;
    s1.height = 6; // Accessing public data member
    cout << "Height: " << s1.height << endl; 
    s1.setData("Ravi", 20, 101);  // Accessing public member function
    s1.display();

    cout<<sizeof(s1)<<endl; // Size of object will be sum of size of all data members
    // size = no. of intergers * size of integer + no. of characters * size of character
    // size = 4 + 4 + 4 + 1 = 13 bytes.
    // but here char does not take 1 byte it takes 4 bytes because of padding.
    // so, size = 4 + 4 + 4 + 4 =   16 bytes.
    // padding :- adding extra bytes to make data members aligned in memory.    
    // same as vector
    // vector of int will take 4 * n + 4 bytes for size and capacity

    // if char c, int a, char d;
    // then size will be 4 + 4 + 4 = 12 bytes.
    // but here char does not take 1 byte it takes 4 bytes because of padding.
    // so, size = 4 + 4 + 4 = 12 bytes.
    // |c||||a|a|a|a|d||||

    // but if we do like this :- char c, char d, int a;
    // then size will be 1 + 1 + 4 + 2(padding)= 8 bytes.
   // |c|d|||a|a|a|a|

    return 0;
}