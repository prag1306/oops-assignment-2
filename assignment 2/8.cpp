/* Create a program to demonstrate function overloading and overriding. Show
how compile-time and run-time polymorphism differ. Explain when each is useful
in real-world applications. */

#include <iostream>
using namespace std;


class shape{

    public:
    // function overloading = COMPILE TIME polymorphism ( o and o)
    // function overloading,same funcntion name but different number and types of parameters
    void area(int s){
        cout<<"area of sqaure is :"<<s*s<<endl;

    }

    void area(int l,int b){
        cout<<"area of rectangle is :"<< l*b<<endl;
        
    }

    //function overiding = RUN TIME polymorphism (r and r) using virtual keyword
    
    virtual void display(){
        cout<<"this is a base class shape"<<endl;
    }

};

class derived :public shape{
    public:
    void display(){
        cout<<"this is derived class shape"<<endl;
    }
};



int main(){

    shape s;
    derived d;

    // function overloading:

    s.area(5);     // area from base is called with one arguemnt
    s.area(5,10);  // area from base is called with two arguments 

    // function overirding 

    shape *ptr;   // base class pointer
    ptr = &d;     // pointing to derived class object 

    ptr->display();   // now when we call display() it Calls derived class display() because of virtual keyword


    return 0;
}