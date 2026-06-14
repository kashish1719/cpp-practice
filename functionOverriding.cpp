#include<iostream>
using namespace std;

class base{
    public:
        void msg(){
            cout << " base class " << endl;
        }
};

class derived : public base{
    public:
        void msg(){
            cout << " derived class " << endl;
            base :: msg();
        }
};

int main(){
    base b;
    b.msg();

    derived d;
    d.msg();

    return 0;
}


/*
    Redefining functionality of base class into derived class, then if we create
    object of derived class, then it will call the function of derived class,
    it means msg function is overriden by derived class
*/