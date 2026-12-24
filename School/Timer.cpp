/*Coding Question 1: Single Object on the Heap

Write a Timer class with:

    private member int seconds;

    Constructor Timer(int s = 0) initialized via a member initializer list

    void print() const that prints "Seconds: " followed by seconds and endl

In main():

    Dynamically allocate a single Timer initialized to 45 using new (Timer* ptr = new Timer(45);)

    Call print() through ptr

    Free the memory with delete
Coding Question 2: Dynamic Array + delete[]

In main():

    Read an integer n from the user (cin >> n;)

    Dynamically allocate an int array of size n with new[]

    Fill each index i with (i + 1) * 10, print all values on one line separated by spaces, and free the array with delete[]*/

#include <iostream>
using namespace std;

class Timer{
    private:
        int seconds;


    public:
        //constructor
        Timer(int s = 0): seconds(s){}
        void print() const{
            cout<< "seconds: "<< seconds<< endl;
        }

};

int main(){
    //dinamically allocate a single timer
    int n;
    Timer *timeptr = new Timer(45);
    timeptr->print();
    delete timeptr;


    //Q2
    cout<< "\nEnter a number: ";
    cin >>n;
    int *arr = new int[n];
    for(int i = 0; i<n; i++){
        arr[i] = (i+1)*10;
    }

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;
    return 0;



    return 0;

}