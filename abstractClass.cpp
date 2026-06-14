/*
    Abstract class is used when we never want to instantiate ( generated) object 
    of BASE class

    - Whenever a Pure Virtual Function exist in base class means that class is 
    called Abstract Class

    why ?
    Exists only to act as parent of DERIVED CLASS
*/

#include<iostream>
using namespace std;

class Person{
    public:
        // Pure Virtual Function
        virtual void show() = 0;
};

class boy : public Person{
    public:
        void show(){
            cout << " BROWN BUN " << endl;
        }
};

class girl : public Person{
    public:
        void show(){
            cout << " PINK BUN " << endl;
        }
};

int main(){
    Person *ptr;
    cout << " Boy Class show() " << endl;
    ptr = new boy();
    ptr -> show();

    cout << " Girl Class show() " << endl;
    ptr = new girl();
    ptr -> show();

    return 0;
}