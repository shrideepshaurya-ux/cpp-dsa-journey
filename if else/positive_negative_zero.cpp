// Take an integer as input and determine whether it is positive, negative, or zero.//
#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter the integer ";
    cin>>a;
    if (a > 0){
        cout<<"positive ";
    }
    else if (a < 0){
        cout<<"negative ";
    }
    else {
        cout<<"number is zero ";
    }
}