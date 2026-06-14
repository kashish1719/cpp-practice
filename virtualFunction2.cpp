#include<iostream>
using namespace std;

class Person{
    public:
        virtual void give(){
            cout << " BUN " << endl;
        }
};

class boy : public Person{
    public:
        void give(){
            cout << " BROWN BUN " << endl;
        }
};

class girl : public Person{
    public:
        void give(){
            cout << " PINK BUN " << endl;
        }
};

int main(){
    boy b;
    girl g;
    Person *ptr = NULL;
    ptr = &b;
    cout << " Boy " << endl;
    ptr -> give();

    ptr = &g;
    cout << " Girl " << endl;
    ptr -> give();

    cout << " Other " << endl;
    // one way using existing ptr
    ptr -> Person :: give();

    // other way using object and calling give()
    Person p;
    p.give();

    return 0;
}