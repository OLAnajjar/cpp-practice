/*Q2: this Pointer & Cascaded Calls

Write a C++ program with a Thermostat class:

    Thermostat has a private member int temp; (initialized via constructor with default 20).

    Write two cascading member functions:

        Thermostat& setTemp(int temp) — uses this->temp = temp; and returns *this.

        Thermostat& raiseTemp(int delta) — adds delta to temp and returns *this.

    Write a const member function void show() const that prints "Temperature: " followed by temp.

    In main():

        Create Thermostat t;

        Chain both calls in one statement: t.setTemp(18).raiseTemp(4);

        Call t.show();*/
#include <iostream>
using namespace std;

class Thermostat{
    private:
        int temp;
    public:
        //constructor
        Thermostat(int t = 20): temp(t){}
        Thermostat& setTemp(int temp){
            this-> temp = temp;
            return *this;
        }

        Thermostat& raisTemp(int delta){
            temp += delta;
            return *this;
        }

        void show() const{
            cout<< "Temperatur: "<< temp << endl;
        }

};


int main(){
    Thermostat t;
    t.setTemp(30).raisTemp(4);
    t.show();
}