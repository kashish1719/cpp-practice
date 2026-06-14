#include<iostream>
using namespace std;

class Person{
    private:
        string name;
        int age;
        float height;
    public:
        // Non-parameterized constructor or DEFAULT constructor
        /*
        Person(){
            name = "NULL";
            age = 0;
            height = 0.0;
        }
        */

        // Parameterized constructor
        /*
        Person(string nm, int ag, float hgt){
            name = nm;
            age = ag;
            height = hgt;
        }
        */

        // Overloaded Constructor
        Person(string nm = "NULL", int ag = 0, float hgt = 0.0){
            name = nm;
            age = ag;
            height = hgt;
        }


        // Copy constructor
        Person(Person &p2){
            name = p2.name;
            age = p2.age;
            height = p2.height;
        }

        void getData(){
            cout << "Name: " << name << endl;
            cout << "Age: " << age << endl;
            cout << "Height: " << height << endl;
        }
};
int main(){
    /* when we create an object of the class, the constructor is automatically 
    called to initialize the data members of the class. */

    // When we don't pass values with object then DEFAULT constructor is called.
    Person p1; // Non-parameterized constructor call

    // When we pass values with object then PARAMETERIZED constructor is called.
    Person p2("Aakruti", 24, 5.5); // Parameterized constructor call

    // When we create an object with another object then COPY constructor is called.
    Person p3(p2); // Copy constructor call

    p1.getData();
    p2.getData();
    p3.getData();

    return 0;
}