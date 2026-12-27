/*
Take a number as input and print:
1. Its square.
2. Its cube.
3. Its square root.
*/

#include<iostream>
#include<math.h>
using namespace std;
int main(){
    double a;
    cout<<"enter the number ";
    cin>>a;
    cout<<"the square of the number is "<<a*a << endl;
    cout<<"the cube of the number is "<<a*a*a << endl;
    cout<<"the square root of the number is "<<sqrt (a) << endl;
}