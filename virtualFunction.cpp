#include<iostream>
using namespace std;

class base{
    public:
        virtual void show(){
            cout << " Base Class " << endl;
        }
};

class derv1 : public base{
    public:
        void show(){
            cout << " Derived Class 1 " << endl;
        }
};

class derv2 : public base{
    public:
        void show(){
            cout << " Derived Class 2 " << endl;
        }
};

int main(){
    base *ptr;
    ptr = new derv1;
    cout << " Derv1 class using base class pointer and derv1 class object: " << endl;
    ptr -> show();

    ptr = new derv2;
    cout << " Derv2 class using base class pointer and derv2 class object: " << endl;
    ptr -> show();

    // even though we are creating object of derived classes it's show function is not accessible, to access we will define base class show function as virtual


    return 0;
}