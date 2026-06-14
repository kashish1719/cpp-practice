/*
    When we make operators ( + - / * ) work for 
    user-defined types like objects and structures.
*/

#include<iostream>
using namespace std;

class A{

    /*      Traditional Approach
        private:
        int weight;
    public:
        A(int x = 0){
            weight = x;
        }
        A addWeight(A w2){
            A temp;
            temp.weight = weight + w2.weight;
        return temp;
        }
    */

    // Operator Overloading
    private:
        int weight;
    public:
        A(int x = 0){
            weight = x;
        }

        A operator + (A w2){
            A temp;
            temp.weight = weight + w2.weight;
        return temp;
        }

        void printValue(){
            cout << " Total Weight: " << weight << endl;
        }
};

int main(){
    int a = 63, b = 74, c = 0;
    c = a + b;
    cout << " sum of 2 variable in c: " << c << endl;
    A a1(63);
    A a2(74);
    A total;

    // any one --- Traditional approach
    // total = a1.addWeight(a2);
    // total = a2.addWeight(a1);

    // operator overloading
    total = a1 + a2;
    cout << " Sum of 2 object using operator overloading: " << endl;
    total.printValue();

    return 0;
}