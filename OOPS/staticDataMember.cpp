#include<iostream>
using namespace std;


// Static Data Members :-
// Static data members are shared by all objects of the class.
// They are the attribute of class or class memebers.
// It is declared using the static keyword inside the class.
// It is initialized outside the class using the scope resolution operator (::).
// It is used to store the common property of all objects of the class.

class Student {
private:
    string name;
    int age;
    int roll;
    static int count;  // static data member                

public:
    Student(string n, int a, int r) { 
        name = n;
        age = a;
        roll = r;   
        count++;    // incrementing static data member                      
    }  

    // It is used to access private static data members
    static void countStudents() {   // static member function . It only access static data members. not normal data members
        cout<<"\nTotal students: "<<count<<endl;
    }

    void display() {
        cout<<"\nName: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Roll: "<<roll<<endl;
        cout<<"Count: "<<count<<endl;   // accessing static data member
    }
    void getCount() {
        cout<<"Count: "<<count<<endl;   // accessing static data member
    }

};

int Student :: count = 0; // initializing static data member

int main(){
    Student s1("Aman", 20, 101);
    Student s2("Ankit", 21, 102);
    s1.display(); 
    s2.display();                  // yaha tak count 2 hoga
    Student s3("Anuj", 22, 103);   // yaha tak count 3 hoga
    s3.display();
    s2.getCount();                 // accessing static data member using normal member function
    Student::countStudents();   // calling static member function

    return 0;
}
