#include<iostream>
using namespace std;
int square(int n){
    return n*n;
}
int main(){
    int n;
    cout<<"enter the number ";
    cin>>n;
    cout<<"the square will be "<<square(n);
}