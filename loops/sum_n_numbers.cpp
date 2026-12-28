// Task: Take an integer N as input and calculate the sum of all numbers from 1 to N using a while loop.
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the value of n ";
    cin>>n;
    int i = 1;
    int sum = 0;
    while(i<=n){
         sum = sum + i;
        i++;
    }
    cout<<sum;

}