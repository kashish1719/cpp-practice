/*
write a function to output a right angle triangle pattern using the letters from APPLIEDMATERIALS to the console.
The number of rows is passed as a parameter to the function. Restart from the first letter if all the letters are used up

Function Prototype: void PrintTriangle(int N);

Example Input
N = 4

Expected Output
A
PPL
IEDMA
TERIALS
*/

#include<iostream>
#include<string>
using namespace std;

void PrintTriangle(int N){
    string s = "APPLIEDMATERIALS";
    size_t len = s.length();
    size_t index = 0;

    for (int i = 1; i <= N; i++){
        for(int j = 0; j < (2 * i - 1); j++){
            cout << s[index];
            index++;

            if(index == len){
                index = 0;
            }
        }
        cout << endl;
    }
}

int main(){
    int N;
    cin >> N;

    PrintTriangle(N);

    return 0;
}