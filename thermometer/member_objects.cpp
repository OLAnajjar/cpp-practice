/*Use #include <iostream> and using namespace std;.
Exercise 1: Thermostat

Create a Thermostat class:

    Private member: int temp;

    Constructor: Thermostat(int t = 22) using a member initializer list (: temp(t) {})

    Read-only member function: int getTemp() const returning temp

    In main(), create a Thermostat object and print its temperature.*/

#include <iostream>

using namespace std; 

class Thermostat{
    private:
        int temp;

    public:
        //constructer
        Thermostat(int t = 22){
            temp = t;
        }

        int getTemp(){
            return temp;
        }

};

int main(){
    Thermostat thermo;
    cout << thermo.getTemp()<<endl;

}