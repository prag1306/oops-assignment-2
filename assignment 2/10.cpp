/* Design a simple example that demonstrates abstract classes and pure virtual
functions. Create a base class Shape with a pure virtual function area() and
derive Circle and Square classes. Explain why abstract classes are useful in
large-scale software design. */


#include <iostream>
using namespace std;

// Abstract Base Class
class Shape {
    // abstract class :
    // basically a template/framework for other classes to inherit from 
    // you cannot make a object for abstract class -> gives error
    // Pure virtual function (makes the class abstract)
    // The = 0 part means this is a pure virtual function.
    public:
    virtual void  area() = 0;  

    // Common function for all shapes
    void display() {
        cout << "This is a shape.\n";
    }
};


// derived classes: must implement the area function
// Derived class: Circle
class Circle : public Shape {
private:
    float radius;

public:
    Circle(int r) {
        radius = r;
    }
    // will work without the word override but its a safer practice to type it 
    // Overriding pure virtual function
    void area() override {
        cout<<"the area of the circle is :"<< 3.14 * radius * radius<< endl;
    }
};

// Derived class: Square
// must implement the area function:

class Square : public Shape {
private:
    float side;

public:
    Square(int s) {
        side = s;
    }

    void area() override{
        cout<<"the area of the sqaure is:"<< side * side << endl;
    }
};

int main() {
    // Shape s; // ❌ Error: Cannot create object of abstract class

    Shape* Ptr; // Pointer of base type

    Circle c(5);
    Square sq(4);

    // Circle area
    Ptr = &c;// pointer to the circle derived class
    cout << "Area of Circle: "<< endl;// calls circle area()
    Ptr->area() ;

    // Square area
    Ptr = &sq;// pointer to sqaure derived class
    cout << "Area of Square: "<< endl;// sqaure area() is called
    Ptr->area();

    return 0;
}
