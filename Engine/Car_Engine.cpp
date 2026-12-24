/*Exercise 2: Engine inside Car (Composition + const member)
    Create an Engine class with:

        Private members: const int cylinders; and int rpm;

        Constructor: Engine(int cyl = 4, int r = 0) initializing both cylinders(cyl) and rpm(r) in the member initializer list

        Read-only function: int getCylinders() const returning cylinders

    Create a Car class with:

        Private member: Engine engine;

        Constructor: Car(const Engine& eng) initializing engine(eng) in the member initializer list

        Read-only function: void showCylinders() const printing engine.getCylinders()

    In main(), create an Engine, pass it to a Car, and call showCylinders().*/

#include <iostream>
using namespace std;
class Engine{
    private:
        int cylinders;
        int rpm;
    
    public:
        //Constructor
        Engine(int cyl = 4, int r = 0){
            cylinders = cyl;
            rpm = r;
        }

        int getCylinders(){
            return cylinders;
        }

};

class Car{
    private:
        Engine engine; // object from other class
    public: 
        //constructor
        Car(const Engine& eng){
            engine = eng;
        }

        void showCylinders(){
            engine.getCylinders();
        }
            
};

int main(){
    Engine engine(6, 1500);
    Car car(engine);
    car.showCylinders();
    
}