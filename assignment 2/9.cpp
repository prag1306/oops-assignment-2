/* Write a class BankAccount with features like deposit(), withdraw(), and display().
Use constructor initialization and show how encapsulation prevents invalid access.
Explain why data hiding is essential in banking systems. */
#include <iostream>
using namespace std;

class BankAccount{
    private:
    int bal;
    string name;
    public:
    //consteructor initialisation

    BankAccount(string name,int bal){
        this->bal = bal;
        this->name = name;
    }
    void deposit(int a){
    this->bal=this->bal + a; 
    cout<<"the balance after deposit is :"<<this->bal<<endl;
    };
    void  withdraw(int a){
    this->bal=this->bal - a; 
    cout<<"the balance after withdraw is :"<<this->bal<<endl;
    }
    
    void display(){
        cout<<"acc holder name is  "<< this->name<<endl;
        cout<<"balance is :"<<this->bal<<endl;
    }
};
int main(){

    BankAccount a1("somename",5000);
    a1.deposit(500);
    a1.display();
    a1.withdraw(400);
    a1.display();

    // a1.bal = 1000;
    // gives error because its a private member and 
    // encapsulation prevents it from being accesses outsite the class itself

    return 0;
}