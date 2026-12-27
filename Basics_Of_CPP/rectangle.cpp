/*
Take the length and breadth of a rectangle as input.

Calculate and print:
1. Area = Length × Breadth
2. Perimeter = 2 × (Length + Breadth)
Use appropriate variable types.
*/

#include<iostream>
using namespace std;
int main(){
    int length,breadth;
    cout<<"enter the length of rectangle"; 
    cin>>length;
    cout<<"enter the breadth of the rectangle ";
    cin>>breadth;
    cout<<"area of rectangle is "<<length *breadth <<endl ;
    cout<<"perimeter of rectamgle is "<<2*(length+breadth)<<endl;
}