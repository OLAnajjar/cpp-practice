/*Q1: friend Function & friend Class

Write a C++ program with two classes: Engine and Mechanic:

    Engine has a private member int rpm; (initialized via constructor with default 800).

    Declare a friend function void boostRpm(Engine& e, int amount) that adds amount to e.rpm.

    Declare a friend class Mechanic that has a function void inspect(const Engine& e) const which prints e.rpm.

    In main():

        Create Engine eng(1200);

        Call boostRpm(eng, 500);

        Create Mechanic mech; and call mech.inspect(eng);*/

#include <iostream>
using namespace std;

class Engine{
    private:
        int rpm;

    public:
        //constructor
        Engine(int RPM = 800): rpm(RPM){}
        friend void boostRpm(Engine& e, int amount);
        friend class Mechanic;//here class B will be able to access class A private vars. 
};



void boostRpm(Engine& e, int amount){
    e.rpm += amount;
}


class Mechanic{
    public:
        void inspect(const Engine& e) const{
            cout << e.rpm<< endl;
        }
};

int main(){
    Engine eng(1200);
    boostRpm(eng, 500);

    Mechanic mec;
    mec.inspect(eng);
}