/*
Task: Create a basic calculator using if-else.

Take two numbers and an operator (+, -, *, /) as input. Perform the corresponding mathematical operation.

Conditions:
1. + → Addition
2. - → Subtraction
3. * → Multiplication
4. / → Division
5. Handle division by zero.
6. Handle invalid operators.
*/

#include<iostream>
using namespace std;
int main(){
    float a,b;
    char ch;
    cout<<"enter first number ";
    cin>>a;
    cout<<"enter the operation ";
    cin>>ch;
    cout<<"enter the second number ";
    cin>>b;
    if(ch=='+'){
        cout<< a+b;
    }
    else if(ch=='-'){
        cout<< a-b;
    }
    else if(ch=='*'){
        cout<< a*b;
    }
    else if(ch=='/'){
        if( b== 0 ){
            cout<<"invalid ";
        }
        else{
            cout<<a/b;
        }
    }
}