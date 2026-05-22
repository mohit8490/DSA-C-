#include<iostream>
using namespace std;


// Static Data Members Function :-
// static member functions are functions that are associated with the class itself rather than with any specific object of the class.
// They are declared using the static keyword inside the class.
// They can only access static data members and other static member functions of the class.
// They cannot access non-static data members or member functions of the class.
// They can be called using the class name and the scope resolution operator (::) without creating an object of the class.
// They are often used for utility functions that do not require access to instance-specific data.


class Student {
private:
    string name;
    int age;
    int balance;
    static int count;            // static data member  
    static double total_balance; // static data member              

public:
    Student(string n, int a, int b) { 
        name = n;
        age = a;
        balance = b;
        total_balance += b;    // adding balance to total balance
        count++;               // incrementing static data member                      
    }  



    // static member function . It only access static data members. not normal data members
    // It is used to access private static data members
    static void countStudents() {                     
        cout<<"\nTotal students: "<<count<<endl;
        cout<<"Total amount :"<< total_balance <<endl;
    }

    void deposit(int amount) {
        if(amount > 0) {
            balance += amount;
            total_balance += amount; // updating total balance
            cout<<"\nDeposited "<<amount<<" to "<<name<<"'s account."<<endl;
        } else {
            cout<<"\nInvalid deposit amount!"<<endl;
        }
    }

    void withdraw(int amount) {
        if(amount > 0 && amount <= balance) {
            balance -= amount;
            total_balance -= amount; // updating total balance
            cout<<"\nWithdraw "<<amount<<" from "<<name<<"'s account."<<endl;
        } else {
            cout<<"\nInvalid withdraw amount!"<<endl;
        }
    }

    void display() {
        cout<<"\nName: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Balance: "<<balance<<endl;
    }
};

int Student :: count = 0;            // initializing static data member
double Student :: total_balance = 0; // initializing static data member

int main(){
    Student s1("Aman", 20, 101);
    Student s2("Ankit", 21, 102);             
    Student s3("Anuj", 22, 103);   
    Student::countStudents();   // here totalBalance = 306 // calling static member function
    s1.deposit(50);          // here totalBalance = 306 + 50 = 356
    s2.withdraw(30);         // here totalBalance = 356 - 30 = 326
    Student::countStudents(); // calling static member function
    s2.withdraw(80);      // here ankit k balance se jada withdraw krne ki koshish kr rha h to invalid hoga

    return 0;
}
