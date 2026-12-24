/*Coding Exercise: Two Squares of Different Sizes

Write a Square class with:

    A private member double side;

    A constructor Square(double s = 1.0) using a member initializer list

    A const member function double area() const that returns side * side

    A const member function void print() const that prints "Side: " followed by side and " | Area: " followed by area()

In main():

    Create two Square objects with different sizes so one is clearly larger than the other (for example, side 3.0 and side 7.5).

    Call print() on both squares.

    Use an if / else statement comparing sq1.area() and sq2.area() to print which square is larger.*/
#include <iostream>
using namespace std;

class Square{
    private:
    double side;


    public:
        //constructor
        Square(int s = 1.0): side(s) {}
        double area() const{
            return side*side;
        }

        void print() const{
            cout<< "Side: "<< side<< "|Area: "<< area() <<endl;
        }

};

int main(){
    Square s1(3.0);
    Square s2(7.5);

    s1.print();
    s2.print();

    if (s1.area() > s2.area()){
        cout << "Square is larger"<< endl;
    }else{
        cout<<"Square 2 is larger"<< endl;
    }
    
}
