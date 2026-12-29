// Take an integer N as input and print all odd numbers from 1 to N using a for loop.
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number ";
    cin>>n;
    for(int i = 1; i<=n; i = i+2){
        cout<<i<<endl;
    }

}