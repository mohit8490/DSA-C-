#include <iostream>
using namespace std;



// Single Inheritance :--
// In single inheritance, a derived class inherits from a single base class.
// It is the simplest form of inheritance.
// It establishes a one-to-one relationship between the base class and the derived class.











// 1. The Base class
// class Base {
// public:    int a;
// protected: int b;
// private:   int c;
// };
// a → public in Base
// b → protected in Base
// c → private in Base

// 2. Public Inheritance
// class Derived : public Base
// 👉 Rules:
// public members of Base → remain public in Derived.
// protected members of Base → remain protected in Derived.
// private members of Base → not accessible.
// So in Derived:
// a is public
// b is protected
// c is not accessible
// That’s why in main() you could write:
// Derived d;
// d.a = 10;   // ✅ allowed (public)
// but you cannot write:
// d.b = 20;   // ❌ not allowed (still protected)

// 3. Protected Inheritance
// class AnotherClass : protected Base
// 👉 Rules:
// public members of Base → become protected in AnotherClass.
// protected members of Base → remain protected.
// private members of Base → not accessible.
// So in AnotherClass:
// a is protected
// b is protected
// c is not accessible
// That’s why in main() you cannot do:
// AnotherClass obj;
// obj.a = 10;   // ❌ not allowed (protected now)
// 🔑 The Core Difference
// Public inheritance → “is-a” relationship, keeps the base class’s public interface available to the outside world.
// Protected inheritance → hides the base class’s interface from outside users. Even public members of Base turn into protected.



// | Inheritance Type | `Base::public a` | `Base::protected b` | `Base::private c` |
// | ---------------- | ---------------- | ------------------- | ----------------- |
// |     public       | public           | protected           | inaccessible      |
// |     protected    | protected        | protected           | inaccessible      |
// |     private      | private          | private             | inaccessible      |



class Base {
public:
    int a;
protected:
    int b;
private:
    int c;
};

class Derived : public Base {
public:
    Derived() {
        a = 10;     // Accessible      (public)
        b = 20;     // Accessible      (protected)
        // c = 30;  // Not accessible  (private)
    }
};

class AnotherClass : protected Base {
public:     
    AnotherClass() {
        a = 10;     // Accessible      (protected)
        b = 20;     // Accessible      (protected)
        // c = 30;  // Not accessible  (private)
    }
};

int main() {
    Derived d;
    d.a = 100;     // Accessible      (public)
    // d.b = 200;  // ❌ Not accessible (protected → only
    // d.c = 300;  // ❌ Not accessible (private)

    AnotherClass obj;
    // obj.a = 10;   // ❌ not allowed (protected now)
    // obj.b = 20;  // ❌ not allowed (protected → only inside class or subclass)
    // obj.c = 30;  // ❌ not allowed (private)

    return 0;
}
