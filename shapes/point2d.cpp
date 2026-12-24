#include <iostream>

using namespace std;

class Point2D{
    private:
        double x,y;
    
    public: 
        //constructor
        Point2D(double x = 0.0, double y = 0.0): x(x),y(y) {}

        //1.overload operator = (this is like +=)
        Point2D& operator=(const Point2D& other) {
            if(&other != this){
                x = other.x;
                y = other.y;
            }
            return *this;
        }
        //2.operator >> GLOBAL friend
        friend istream& operator>>(istream& in, Point2D& other);  
        friend ostream& operator<<(ostream& out, const Point2D& other);
};

istream& operator>>(istream& in, Point2D& other){
    in >> other.x >>other.y;
    return in;
}

ostream& operator<<(ostream& out, const Point2D& other){
    out<< "(" <<other.x<< "," <<other.y << ")";
    return out;
}

int main(){
    Point2D p1, p2;
    cout << "Enter x and y(x y): ";
    cin >> p1;   

    p2 = p1;
    cout << p2;
    return 0; 
}


/*
Problem 2: Comparison (==) and Decremental Assignment (-=)

Create a Wallet class with private int balance; and a constructor Wallet(int b = 0) using a member initializer list.

Implement:

    operator-= (member function):

        Subtract rhs.balance from balance and return Wallet& via return *this;
        .

    operator== (member function):

        Return true (bool) if balance == rhs.balance, otherwise false (mark it const)
        .

    operator<< (global friend function):

        Print "Balance: " followed by balance and return out
In main():

    Create Wallet w1(100); and Wallet w2(40);.

    Deduct w2 from w1 using w1 -= w2;, print w1, and use an if statement with w1 == w2 to print whether their balances are equal.
*/