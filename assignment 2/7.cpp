/*
Implement all sorting algorithm (Bubble Sort, Insertion Sort, or Selection Sort)
using OOP concepts. Use a class and methods for sorting, displaying, and
inputting data. Explain why object-oriented design improves modularity here.

*/

#include <iostream>
using namespace std;

class sort_arr{

    private:
    int size;
    int arr[50];

    public:

    void input(){
        cout<<"enter a size :"<<endl;
        cout<<"now enter 5 numbers:"<<endl;
        
        cin>>size;
         
        for(int i=0;i<size;i++){
            cin>>arr[i];
        }

    }

    void display(){

        for(int i=0;i<size;i++){
            cout<<arr[i]<<endl;
        }
    }

    void bubble_sort(){
        
        for(int i=0; i<size-1 ;i++){

            for (int j=0; j< size - i - 1 ;j++){

                if(arr[j+1] < arr[j]){

                    int temp = arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=temp;

                }
                
            }
        }
        // display
        cout<<"after bubble sort:"<<endl;
        display();
    }
    // insertion sort :

    void insertion_sort(){
        
        for(int i=0;i<size;i++){
            int key = arr[i];
            int j =i-1;

            while(j>=0 && arr[j]>key){
                arr[j+1]= arr[j];
                j= j -1;
            }
            arr[j+1] = key;
        }
        // dispaly 
        cout<<"after insertion sort:"<<endl;
        display();

    }

    // selection sort;

    void selection_sort(){

        for(int i=0 ;i<size-1;i++){
            int minindex = i;

            for (int j=i+1; j<size ; j++){
                if (arr[j]< arr[minindex]){
                    minindex =j;
                }
            }
            //swapping:
            int temp = arr[i];
            arr[i] = arr[minindex];
            arr[minindex] = temp;


        }
        //display
        cout<<"after selection sort:"<<endl;
        display();
    }




};

int main(){


    sort_arr a1;
    a1.input();
    a1.bubble_sort();
    a1.insertion_sort();
    a1.selection_sort();


    return 0;
}