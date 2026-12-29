/*
Take two integers as input:
- base
- exponent
Calculate the base raised to the power of the exponent using a for loop.
*/

#include<iostream>
using namespace std;

int main(){
    int base, exponent;
    int result = 1;

    cout << "Enter base and exponent: ";
    cin >> base >> exponent;

    for(int i = 1; i <= exponent; i++){
        result = result * base;
    }

    cout << "Result = " << result << endl;

    return 0;
}