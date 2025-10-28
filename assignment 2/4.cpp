/* Implement a program demonstrating multilevel inheritance. For example: Person
→ Employee → Manager. Show how data and functions are passed through the
inheritance chain. Explain why access specifiers matter here. */
#include <iostream>
using namespace std;
//base class
class Person {  
    public:
    void display(){
        cout<<"this is the base class"<<endl;
    };
};
class Employee: public Person{
void display1(){
        cout<<"this is the derived/inhereted class 1"<<endl;
    };

};
class Manager: public Employee{
    void display2(){
        cout<<"this is the derived/inhereted class 2 with multi level inheritance "<<endl;
    };
};

int main(){
    Manager m1; 
    m1.display();
    m1.display1();
    m1.display2();
}