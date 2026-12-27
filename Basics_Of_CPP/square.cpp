/*
Take the side of a square as input and calculate:
1. Area = side × side
2. Perimeter = 4 × side
*/

#include<iostream>
using namespace std;
int main(){
    int side;
    cout<<"enter the side of square ";
    cin>>side;
    cout<<"area of square will be "<< side*side <<endl ;
    cout<<"perimeter of square will be "<< 4*side << endl;
}