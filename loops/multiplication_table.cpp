//Take an integer N as input from the user and print its multiplication table from 1 to 10 using a while loop.

#include<iostream>
using namespace std;
int main(){
    int n,table;
    cout<<"enter the value of n ";
    cin>>n;
    int i = 1;
    while (i<=10)
    {
    table = n*i;
    cout<<table<<endl ;
    i++;
    }
}