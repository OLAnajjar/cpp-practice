#include <iostream>
using namespace std;

class Battery{
    private:
        int level;
    
    public:
        Battery(int lvl = 100): level(lvl) {}
        void setLevel(int lvl){
            level = lvl;
        }

        void printLevel() const{
            cout << "Battery level: "<< level<< endl;
        }
};

int main(){
    Battery b1(80);//80
    Battery b2(b1);//80
    Battery b3 = b1;//80
    b2.setLevel(50);//b2 = 50 and b3 = 80
    b1.printLevel();
    b2.printLevel();
    b3.printLevel();
}