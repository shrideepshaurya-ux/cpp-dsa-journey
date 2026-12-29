// Take a positive integer N as input and calculate its factorial using a for loop.

#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number ";
    cin>>n;
    int factorial = n;
    for(int i=n-1; i>=1; i--){
        factorial=factorial*i;
    }
    cout<<factorial<<endl;
    
}
