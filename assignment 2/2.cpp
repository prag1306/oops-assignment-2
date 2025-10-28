/*

Design a class that mimics a dictionary or map functionality — where you
can store key-value pairs, search for a key, and display all pairs. Explain why
encapsulation is important in this implementation.

*/

#include <iostream>
#include <string>
using namespace std;

class dictionary{

    private:
    string key[50];
    string value[50];
    // size is just the index for the dictionary or number of entries
    int size=0;    

    public:

    void addpair(string newkey , string newvalue){
        
        // dictionary must have unique keys so check for duplicate keys and if so
        // update the value of the key

        for(int i=0;i<size;i++){

            if(key[i]==newkey){
                cout<<"duplicate keys soo update the value of the key"<<endl;
                value[i] = newvalue;
            }
        }
        // otherwise just store the keys and values in inder of the dictionary

        key[size] = newkey;
        value[size] = newvalue;
        size = size + 1;
    }

    void search(string find_key){

        for(int i =0; i<size ;i++){

            if(key[i]== find_key){
                cout<<"key is found at:"<<i<<endl;
                cout<<"key:"<<key[i]<<" "<<"vlaues is :"<<value[i]<<endl;
                return;
            }
            
        }
        //after looping fully through the dictionary
        cout<<"key not found"<<endl;
    }

    void display(){
        
        for(int i=0;i<size;i++){
             cout<<"key is :"<<key[i]<<" "<<"values is :"<<value[i]<<endl;
        }
    }

};



int main(){

    dictionary d;

    d.addpair("name","somenamee");
    d.addpair("age","30");
    d.addpair("school","someschool");

    d.search("age");
    d.display();



    return 0;
}
