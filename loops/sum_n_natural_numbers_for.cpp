// Take an integer N as input and calculate the sum of all natural numbers from 1 to N using a for loop.
#include<iostream>
using namespace std;
int main(){
    int n;
    int sum = 0;
    cout<<"enter the number ";
    cin>>n;
    for(int i =1; i<=n; i++){
        sum = sum+i;
    }
    cout<<sum<<endl;
}