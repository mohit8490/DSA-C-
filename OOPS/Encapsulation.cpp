#include<iostream>
using namespace std;


// Encapsulation :--
// Encapsulation is one of the four fundamental OOP concepts.   
// It is the process of wrapping data members and member functions together in a single unit called class.
// It is used to restrict access to some of the object's components and protect the object's integrity by preventing unintended interference and misuse of its data.
// It is achieved using access specifiers.

class Customer{
private:
    string name;
    int age;
    double balance;

public:
    int money;  // public data member. so we can access it directly using object of class.
    Customer(string n, int a, double b,int amt) {
        name = n;
        age = a;
        balance = b;
        money = amt;
    }

    void deposit(int amount) {
        if(amount > 0) {
            balance += amount;
            cout<<"\nDeposited "<<amount<<" to "<<name<<"'s account."<<endl;
        } else {
            cout<<"\nInvalid deposit amount!"<<endl;
        }
    }
    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Balance: " << balance << endl;
        cout << "Money: " << money << endl;
    }
};

int main(){
    Customer c1("Aman", 21, 5000, 1000);
    c1.display();
    c1.deposit(2000);
    c1.display();
    c1.deposit(-500); // for this we use encapsulation to prevent(input data) invalid deposit.
    c1.display();

    Customer c2("Ravi", 30, 7000, -1000); // but here money is our public data member. so here we can set directly it may be invalid value.
    // orrr  we can access public data member directly using both.
    c2.money = -1000;    // accessing public data member directly not need of setter function.            // here -1000 is invalid value for money.but it shows money = -1000;
    
    c2.display();            // here -1000 is invalid value for money.but it shows money = -1000;
    // for this we use encapsulation to prevent invalid value of money.for doing this we make money as private data member and create setter and getter function for it.

    return 0;
}