#include<iostream>
using namespace std;

// Abstraction :--
// Abstraction is one of the four fundamental OOP concepts.
// It focuses on hiding the implementation details and showing only the essential features of the object.
// It helps in reducing complexity and increases efficiency.
// It is achieved using abstract classes and interfaces.



class Car {
private:
    // hidden implementation details (abstraction)
    int speed;

public:
    Car() { speed = 0; }

    // exposed interface (only what user needs to know)
    void accelerate() {
        speed += 10;
        cout << "Car speed: " << speed << " km/h" << endl;
    }
};
 


// abstract base class using pure virtual function
class shape {
public:
    virtual void area() = 0;   // pure virtual function = abstraction
};                             // Shape tells: “Every shape must have an area() function.”But it doesn’t say how to calculate it.This is the abstraction boundary

class rectangle : public shape {
    int l, b;
public:
    rectangle(int length, int breadth) {
        l = length; b = breadth;
    }
    void area() override {
        cout << "Area of rectangle: " << l * b << endl;
    }
};

class circle : public shape {
    int r;
public:
    circle(int radius) {
        r = radius;
    }
    void area() override {
        cout << "Area of circle: " << 3.14 * r * r << endl;
    }
};

// Rectangle knows how to compute rectangle’s area.
// Circle knows how to compute circle’s area.
// But the main function doesn’t care about formulas — it only calls area().

int main() {


    Car myCar1;
    Car myCar2;
    myCar1.accelerate();  // here user only knows about accelerate function. not known how speed is increased.
    myCar2.accelerate();      // so. it is an example of abstraction.


    shape* s1 = new rectangle(5, 10);
    shape* s2 = new circle(7);

    s1->area(); // here main function only knows about area function. not known how area is calculated.
    s2->area();  // so. it is an example of abstraction.
    return 0;
}
