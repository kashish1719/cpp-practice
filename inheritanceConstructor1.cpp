#include <iostream>
using namespace std;

class base{
    public:
        base(){
            cout << " Default Constructor of base class" << endl;
        }
        base(int b){
            cout << " Parameterized Constructor of base class" << b << endl;
        }
};

class derived : public base{
    public:
        derived() : base(){
            cout << " Default Constructor of derived class" << endl;
        }
        derived(int d) : base(d){
            cout << " Parameterized Constructor of derived class" << d << endl;
        }
};

int main(){
    
    derived d;

    derived d1(5);

    return 0;
}