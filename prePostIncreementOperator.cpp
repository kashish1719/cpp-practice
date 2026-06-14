
#include<iostream>
using namespace std;

class Person{
    private:
        int weight;
    public:
        Person(int x = 0){
            weight = x;
        }

        // pre increement
        void operator++ (){
            ++weight;
        }

        // post increement - we provide int as argument 
        void operator++ (int){
            weight++;
        }

        void printValue(){
            cout << " Total Weight: " << weight << endl;
        }
};

int main(){
    Person Joe(78);
    ++Joe;
    cout << " Pre Increement: " << endl;
    Joe.printValue();

    cout << " Post Increement: " << endl;
    Joe.printValue();

    return 0;
}