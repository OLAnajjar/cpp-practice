#include <iostream>

using namespace std;


class Coins{
    private:
        int amount;
    
        public:
            //constructor amount = 0
            Coins(int c = 0): amount(c){}
            // 1. Overloading + (member function: left side is Coins, like c1 + c2)
            Coins operator+(const Coins& other) const{
                return Coins(amount + other.amount);
            }

            // 2. Overloading << (global friend: left side is cout, not Coins)
            friend ostream& operator<<(ostream& out, const Coins& c);
};


ostream& operator<<(ostream& out, const Coins& c){
    out<< c.amount<<" coins";
    return out;
}

int main(){
    Coins c1(80);
    Coins c2(9);

    Coins total = c1 + c2;
    cout << total<< endl;
}