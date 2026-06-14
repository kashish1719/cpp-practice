#include<iostream>
using namespace std;

// class definition
class house{
    private:
    // data members / member variables
    int length = 0, breadth = 0;

    public:
    // member functions / methods
    void setData(int x, int y){
        length = x;
        breadth = y;
    }
    void area(){
        cout<<"Area of house: " << length * breadth << endl;
    }
};

int main(){
    // create a object of class house
    house h1;
    h1.setData(300,500);
    // h1.length(200);  error: 'length' is a private member of 'house'

    
    h1.area();
}