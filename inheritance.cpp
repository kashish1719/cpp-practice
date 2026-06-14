#include<iostream>
using namespace std;

class rectangle{
    public:
        int length, breadth;
        
        void show(){
            cout <<" length : " << length << endl;
            cout <<" breadth : " << breadth << endl;
        }

        void area(){
            cout << " Area of Rectangle is: " << length * breadth << endl;
        }
};

// inherit from rectangle (parent class) to cuboid (child class)
class cuboid : public rectangle{
    public:
        int height;
        void display(){
            cout <<" height : " << height << endl;
        }

        void volume(){
            cout << " Volume of Cuboid is: " << length * breadth * height << endl;
        }
};

int main(){
    rectangle r;
    r.length = 10;
    r.breadth = 20;
    cout << " Rectangle: " << endl;
    r.show();
    r.area();

    cuboid c;
    c.length = 10;
    c.breadth = 20;
    c.height = 30;
    cout << " Cuboid: " << endl;
    c.show();
    c.display();
    c.volume();

    return 0;
}