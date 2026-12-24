#include <iostream>
using namespace std;


class Pen{
    private:
        static int count; 
    public: 
        //constructor
        Pen(){count++;};
        //destructor
        ~Pen(){count--;}

        static int getCount(){
            return count;
        }

};

//do not forget defining & initializing the static var. count
int Pen::count = 0;

int main(){
    cout<<"pen num: "<< Pen::getCount()<<endl;
    Pen p1, p2, p3;
    cout<<"pen num: "<< Pen::getCount()<<endl;
    return 0;    
}