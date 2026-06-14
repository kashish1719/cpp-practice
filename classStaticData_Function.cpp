#include<iostream>
using namespace std;

// static int a;

// --------------------------------------------------------------------------------------------------------------
// |                                    STATIC DATA MEMBER                                                      |
// --------------------------------------------------------------------------------------------------------------
/*
class Human{
    public:
        static int p_count;
};

// static data member initialized outside the class
int Human::p_count = 4;

int main(){
    // cout << a << endl;
    cout << Human::p_count << endl;
    // can be accessed using object but not recommended
    Human obj;
    cout << obj.p_count << endl;

    cout << "static data depends on class not on object demo:" << endl;
    obj.p_count++;
    Human obj2;
    obj2.p_count++;
    cout << Human::p_count <<endl; 
    return 0;
}

// static member depends on class not on object. Suppose there is a Human, it's count is population 
// not dependent on us human (one person)
*/

// --------------------------------------------------------------------------------------------------------------
// |                                    STATIC MEMBER FUNCTION                                                   |
// --------------------------------------------------------------------------------------------------------------
class Human{
    int x;
    static int y;
    public:
        static int p_count;
    
    static void f(){
        cout << "static fun" << endl;
        // x is object depended so its of no use to  define it inside static function
        // static function can use static data member or member function and is dependent on class
        // cout << x << endl;
        cout << "static y = " << y << endl;

    }
};

// static data member initialized outside the class
int Human::y = 0;
int Human::p_count = 4;

int main(){
    Human::f();
    
    return 0;
}