#include <iostream>
using namespace std;

class Score{
    private: 
        int points;
    
    public:
        //constructor
        Score(int p = 0): points(p){}

        //1.overloading + member func. operator - (Score at left)
        Score operator-(const Score& others)const{
            return (points -  others.points);
        } 
        
        //2. overloading + member func. operatot +=
        Score operator+=(const Score& others){
            points += others.points;
            return *this;
        }
        //3. globle over loding operator <<
        friend ostream& operator<<(ostream& out, const Score& s);
};

ostream& operator<<(ostream& out, const Score& s){
    out<< s.points<< " points";
    return out;
}

int main(){
    Score s1(90);
    Score s2(15);

    cout<< s1 - s2 <<endl;
    cout<< (s1 +=s2) <<endl;

    return 0; 
}