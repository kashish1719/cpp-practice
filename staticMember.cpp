/*
    Each Object will create separate copy of itself in memory - to resolve it we
    use static member (static keyword before data type)

    - static member would be allocated memory only once
    - And that memory is shared by both the objects
    - Static data members belong a class & common to all objects
    - Can be called both with the help of class Name (using scope resolution operator) and Object (using dot operator)
*/


// --------------------------- STATIC MEMBER ---------------------------------
/*
#include<iostream>
using namespace std;

class Alpha{
    private:
        int a,b;
    public:
        Alpha(){
            a = 5;
            b = 5;
            // stat++;
        }

        // static data by default initialize with 0
        static int stat;
};

int Alpha :: stat = 0;

int main(){
    Alpha a1;
    // one way using object
    cout << "Static Member using object: " << endl;
    cout << a1.stat << endl;

    Alpha a2;
    cout << a2.stat << endl;


    // another way using Class & scope resolution operator
    cout << " Static Member using Class: " << endl;
    cout << Alpha :: stat << endl;

    return 0;
}

*/


// ---------------------------- STATIC MEMBER FUNCTION --------------------------
#include<iostream>
using namespace std;

class Alpha{
    private:
        int a,b;
    public:
        Alpha(){
            a = 5;
            b = 5;
        }

        // static data by default initialize with 0
        static int stat;

        // static member function is a special function which can only access static members
        static int getStat(){
            stat++;
            return stat;
        }
};

// C++ needs to know exactly where in the computer's memory to store that single variable.
int Alpha::stat = 0;

int main(){

    // Using Class & scope resolution operator
    cout << " Static Member using Class: " << endl;
    cout << Alpha :: getStat() << endl;

    Alpha a1, a2;
    cout << Alpha :: getStat() << endl;

    cout << " Static Member using Object: " << endl;
    cout << a1.getStat() << endl;
    cout << a2.getStat() << endl;


    return 0;
}