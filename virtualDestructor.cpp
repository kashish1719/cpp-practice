#include<iostream>
using namespace std;

class base{
    public:
    virtual  ~base(){
            cout << " base class Destroyed " << endl;
        }
};

class derived : public base{
    public:
        ~derived(){
            cout << " derived class Destroyed " << endl;
        }
};

int main(){
    base *b1 = new derived;

    // it will only destroy base class constructor not derived class constructor
    delete b1;
    // to delete complete base & derived - declare base class destructor as virtual
    

    return 0;
}