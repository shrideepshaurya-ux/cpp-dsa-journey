/*
Task: Take an integer as input and determine whether it is:
1. Divisible by both 5 and 11.
2. Divisible only by 5.
3. Divisible only by 11.
4. Divisible by neither.
*/
#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter the number ";
    cin>>a;
    if(a%5 == 0 && a%11 == 0){
        cout<<"divisible by both 5 and 11";
    }
    if(a%5 == 0 && a%11 != 0){
        cout<<"divisible by 5";
    }
    if(a%5 != 0 && a%11 == 0){
        cout<<"divisible by 11";
    }
}