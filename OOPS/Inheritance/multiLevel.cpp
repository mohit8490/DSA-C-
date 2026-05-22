#include<iostream>
using namespace std;

// Multi-Level Inheritance :--
// In multi-level inheritance, a derived class inherits from another derived class.
// It establishes a multi-level relationship between classes.
// For example, if class B inherits from class A, and class C inherits from class B

class person {
    protected:
        string name;
    public:
        void setName(string n) {
            name = n;
        }
        void display1() {
            cout << "Name: " << name << endl;
        }
};

class Employee : public person {
    protected:
        int salary;
    public:
        Employee(string n,int s) {
            name = n;
            salary = s;
        }
        void display2() {
            cout << "Name: " << name << endl;
            cout << "Salary: " << salary << endl;
        }
};

class manager : public Employee {
    private:
        string department;
    public:
    // here when we create constructor of derived class we have to call the constructor of base class
    manager(string n, int s, string d): Employee(n, s) {
        department = d;
    }
    void display3() {
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;
        cout << "Department: " << department << endl;
    }
};

int main(){

    person p;
    p.setName("Alice");
    p.display1();
    cout << endl;

    Employee e("Bob", 40000);
    e.display2();
    cout << endl;

    manager m("John Doe", 50000, "Sales");
    m.display3();
    cout << endl;

    return 0;
}