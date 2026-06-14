/*
How compiler adds padding & align?
The method is compiler depenedent and kind of greedy. It aligns till the boundary of maximum memory allocated.

- static data member & function doesn't contribute in class size

*/

#include<iostream>
using namespace std;

class A{
    static int i;
    int a;
    char c;
    char b;
};

int main(){
    cout << "Size of class A: " << sizeof(A) <<endl;
    return 0;
}

// int a (4 Bytes) , char b (1 Bytes) , Padding (3 Bytes)
// Padding extra unused memory for better alignment
/*
if you declare similar data type in different line and after different type  size will increased
for ex- 
    char c; 
    int a;
    char b;

    size - 12 bytes
-----------------------
    int a;
    char c;
    char b;
    
    size - 8 bytes

*/