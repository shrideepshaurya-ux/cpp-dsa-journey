// Take an integer N as input and print its multiplication table from 1 to 10 using a for loop.

#include<iostream>
using namespace std;
int main(){
    int n;
    int table;
    cout<<"enter your number ";
    cin>>n;
   for(int i= 1; i<=10; i++){
      table = i*n;
      cout<<table<<endl;
   }
}