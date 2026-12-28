// Take an integer as input and count how many digits it contains using a while loop.

#include<iostream>
using namespace std;
int main(){
    int n;
    int count ;
    count = 0;
    cout<<"enter the number ";
    cin>>n;
    if (n ==0){
        count = 1;
    }
     while(n!= 0){
        n = n/10;
    count = count + 1;
   }
   cout<<count;
}