/*

Create a class that behaves like a simple list in Python. It should support adding,
removing, displaying, and getting the size of the list. Explain why you used con-
structors and any operator overloading (if used).

*/

#include <iostream>
using namespace std;


class list{

    private:
    // just initialise the dynamic array first dont give it a size
    int *arr;

    //size is the current number of elemetns in the arrat 
    int size;

    ///capacity is the total elements that the arrat can store 
    int capacity;

    public:

    //constructor for initialising the values of the array like the capacity and size 
    list(int cap=5){
        capacity=cap;
        size=0; 
        arr = new int[capacity];
    }

    // add elements

    void add(int val){
        //check if the arry is full:

        if(size==capacity){
            cout<<"array is full";
        }

        else{
            arr[size] = val;
            size = size + 1;
        }
    }

    //remove elements
    
    void remove(int val){
        //first find the index of the element to be removeed:
        int index=-1;

        for (int i=0;i<size;i++){
            if(arr[i]==val){
                index =i;
                break;
            }

    
        }

        if(index==-1){
            cout<<"element not found";
            return;
        }

        // now shift the elements to the left after the element that was deleted
        
        for(int i =index ; i<size-1 ;i++){
            arr[i]=arr[i+1];
        }

        size = size -1;
    
    }


    void get_size(){
        cout<<"the size is :"<< size;
    }


    void display(){

        for(int i=0;i<size;i++){
            cout<<arr[i];
            cout<<"\t";
        }
    }

    // to get a specific element at an index liek a list overload the [] operator

    int &operator [](int index){
        
        //check if its a valid index or not:

        if(index<0 || index>=size){
            cout<<"invalid index";
            
        }
        else{
            cout<<"the element at the index is :" << arr[index] <<endl;
        }
    }


};

int main(){

    list l1;

    l1.add(1);
    l1.add(2);
    l1.add(3);
    l1.add(4);
    l1.add(5);

    l1.remove(3);

    l1.display();

    l1[0];

    return 0;
}

