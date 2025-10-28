/* Create a program that demonstrates multiple inheritance. Example: A class
SportsPerson inherits from both Person and Athlete. Explain what ambiguity
arises and how you resolved it using scope resolution or virtual base classes. */

#include <iostream>
using namespace std;
//base class
class Person {  
    public:
    void display(){
        cout<<"this is the base class"<<endl;
    };
};
class Athlete: public Person{
    public:
void display1(){
        cout<<"this is the derived/inhereted class 1"<<endl;
    };

};

class SportsPerson :public Person,public Athlete{
    public:
        void display2(){
            cout<<"This is class sportsperson with inheritance from both Person and Athlete "<<endl;
        }
};

int main(){
    // ::(scope resolution) is used to avoid ambiguity
    SportsPerson s;
    //s.Person::display();
    s.Athlete::display1();
    s.SportsPerson::display2();

    return 0; 

}