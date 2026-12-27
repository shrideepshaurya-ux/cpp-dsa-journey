/*
Take the user's age as input.

Conditions:
- Age 18 or above → Eligible to vote.
- Age below 18 → Not eligible to vote.
*/
#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"enter the age ";
    cin>>age;
    if(age>=18){
        cout<<"eligible to vote ";
    }
    else {
        cout<<"not eligible to vote ";
    }
}