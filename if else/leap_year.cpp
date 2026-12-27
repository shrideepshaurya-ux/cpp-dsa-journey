/*
Task: Take a year as input and determine whether it is a leap year or not.
Rules
A year is a leap year if:
1. It is divisible by 400.
2. OR it is divisible by 4 but NOT divisible by 100.
Otherwise, it is not a leap year.
*/

#include<iostream>
using namespace std;
int main(){
    int year;
    cout<<"enter the year ";
    cin>>year;
    if((year %4==0 && year %100 !=0) || (year %400 == 0)){
        cout<<"it is a leap year ";
    }
    else {
        cout<<"its not a leap year ";
    }
}