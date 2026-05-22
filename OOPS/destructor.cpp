#include<iostream>
using namespace std;


// Destructor :-
//   A destructor is a special member function of a class that is executed whenever an object of that class goes out of scope or is explicitly deleted.
//   It is used to clean up resources that were allocated to the object during its lifetime.
//   It has the same name as the class but is preceded by a tilde (~) and does not take any parameters or have a return type.
//   It is automatically called when an object goes out of scope or is deleted.
//   It cannot be overloaded.
//   Destructor have no arguments(parameters) and no return type.
//   It is defined using the same syntax as a member function but with a tilde (~) before the class name.
//   In class only one destructor is allowed.
//   Destructor free the memory allocated to the object.
//   Destructor is called for last created object first and then 2nd last created object and so on. (LIFO order)



class Student {
private:
    string name;
    int age;
    int n;
    int roll;
    int *balance;         // pointer to demonstrate resource cleanup

public:
    Student(string n, int a, int r, int b) {
        name = n;
        age = a;
        roll = r;
        balance = new int;   // dynamically allocate memory
        *balance = b;    
    }
    Student(int n){
        this->n = n;
        cout<<"Constructor "<<n<<" called"<<endl;
    }

    ~Student() {
        cout << "Destructor "<<n<<" called"<<endl;
        delete balance;      // free dynamically allocated memory
    }

    void display() {
        cout << "Student Details:" << endl;
        cout << "Name = " << name << endl;
        cout << "Age = " << age << endl;
        cout << "Roll = " << roll << endl;
        cout << "Balance = " << *balance << endl;
    }
};

int main() {
    Student s1("Ravi", 20, 101, 5000);
    s1.display();

    Student s2(1);
    Student s3(2);
    Student s4(3);

    Student *s5 = new Student(4); // dynamically allocated object.  for this destructor can't delete balance.
    delete s5;     // for this we need to use delete keyword to call destructor and free memory.

    return 0;
}