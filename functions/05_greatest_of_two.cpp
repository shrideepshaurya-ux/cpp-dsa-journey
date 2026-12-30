/*
Write a program that:
1. Takes two integers from the user inside main().
2. Creates a function called greatest().
3. Passes both numbers as parameters.
4. The function compares the numbers and returns the greater number.
5. Prints the returned result inside main().
*/

#include<iostream>
using namespace std;
int greatest (int a, int b){
    if(a>b){
        return a;
    }
    else if (b>a){
        return b;
    }
    else {
        return a; // both numbers are equal
    }
}
int main(){
    int a,b;
    cout<<"enter first number ";
    cin>>a;
    cout<<"enter second number ";
    cin>>b;
    cout<<greatest(a,b);
}