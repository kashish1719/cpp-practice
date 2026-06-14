#include<iostream>
using namespace std;

class Person{
    public:
    // int x;
    // char ch;

    // if both int & char - size of obj is 8
    // if only int - size of obj is 4
    // if empty - size of obj is 1;

    // Access specifier - public, private, protected  
    // by default - Private

    // Member function  can be defined inside a class or outside a class
    void f1(){
        cout << "Inside Class" << endl;
    }

    void f2();
};

// use class name and scope resolution operator (::) before function name
void Person::f2(){
    cout << "Outside Class" << endl;
}

int main(){
    Person obj;
    obj.f1();
    obj.f2();
    return 0;
}