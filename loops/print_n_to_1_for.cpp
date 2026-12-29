//Take an integer N as input and print all numbers from N down to 1 using a for loop.

#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number n ";
    cin>>n;
    for(int i=n; i>=1; i--){
        cout<<i<<endl;
    }
}