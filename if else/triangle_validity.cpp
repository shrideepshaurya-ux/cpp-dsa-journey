/*
Task: Take three angles as input and determine whether they can form a valid triangle.
Conditions
A triangle is valid if:
1. All three angles must be greater than zero.
2. The sum of all three angles must equal 180 degrees.
*/

#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter first angle of the triangle ";
    cin>>a;
     cout<<"enter second angle of the triangle ";
    cin>>b;
     cout<<"enter third angle of the triangle ";
    cin>>c;
    if((a+b+c <= 180) && (a>0) && (b>0) && (c>0)){
        cout<<"it is a valid triangle ";
    } 
    else {
        cout<<"it is not a valid triangle ";
    }
}