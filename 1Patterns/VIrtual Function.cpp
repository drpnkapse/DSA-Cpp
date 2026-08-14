#include <iostream>
using namespace std;

class base {
public:
    virtual void print (){
    cout << "base function " << endl;
    }
    };
    class derived: public base{
    public:
        void print(){
        cout << "derived function " << endl;
        }
    };
    int main(){
        base * baseptr;
        derived d;
        baseptr = &d;
    baseptr -> print();
    return 0;
    }
