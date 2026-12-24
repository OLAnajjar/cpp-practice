#include <iostream>
using namespace std;

class Session{
    private:
        static int active;
        static int total; 
        int Id;
    
    public: 
        Session(){
            active ++;
            total ++;
            Id = total;
        }
        ~Session(){
            active--;
        }
    static int getActive(){
        return active;
    }

    static int getTotal(){
        return total;
    }

    void printInfo() const{
        cout << "Session #"<< Id << "active"<< endl;
    }


};


int Session::active = 0;
int Session::total = 0;


int main(){
    cout<< "Active: "<<Session::getActive()<< "|Total: "<<Session::getTotal()<< endl;

    Session s1;//obj1
    Session *s2 = new Session();
    
    {
    Session s3;
        s3.printInfo();
        cout << "Inside block - Active: " << Session::getActive() << endl;
    }

    cout << "After block - Active: " << Session::getActive()
         << " | Total: " << Session::getTotal() << endl;

    delete s2;

    cout << "After delete - Active: " << Session::getActive()
         << " | Total: " << Session::getTotal() << endl;

    return 0;
}