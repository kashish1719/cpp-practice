#include<iostream>
using namespace std;

int main(){
    int n, no, rev = 0;
    cout << " Enter Number to check Palindrome: " << endl;
    cin >> n;
    no = n;
    while(n > 0){
        rev = (rev * 10) + (n%10) ;
        n /= 10;
    }
    if(no == rev){
        cout << "Palindrome Number" << endl;
    }
    else{
        cout << "Not Palindrome Number" << endl;
    }
}