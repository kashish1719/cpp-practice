/*   INTERVIEW QUESTION
If we don't specify a constructor, then derived class will use appropriate
constructor from baseclass. ( Applicable only to Default Constructor )
*/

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
        derived(){
            cout << " Default Constructor of derived class" << endl;
        }
        derived(int d){
            cout << " Parameterized Constructor of derived class" << d << endl;
        }
};

int main(){
    
    derived d;

    derived d1(5);

    return 0;
}