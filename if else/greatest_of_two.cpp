//Take two integers as input and print the greater number.
#include<iostream>
using namespace std ;
int main(){
int a,b;
cout<<"enter your first number ";
cin>>a;
cout<<"enter the second number ";
cin>>b;
if(a>b){
    cout<<"a is greater ";
}
else if (a==b) {
    cout<<"both are equal  ";
}
else {
    cout<<"b is greater ";
}
}